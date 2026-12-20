from BacSi import BacSi
from BenhNhan import BenhNhan
from IHienThi import IHienThi

class LichHen(IHienThi):
    CHO_KHAM = "CHO_KHAM"
    DA_KHAM = "DA_KHAM"
    DA_HUY = "DA_HUY"

    def __init__(self, maLichHen="", benhNhan=..., bacSi=..., ngayHen="", lyDoKham="", trangThai="CHO_KHAM"):
        if benhNhan is ...:
            benhNhan = BenhNhan()
        if bacSi is ...:
            bacSi = BacSi()
        self.setMaLichHen(maLichHen)
        self.setBenhNhan(benhNhan)
        self.setBacSi(bacSi)
        self.setNgayHen(ngayHen)
        self.setLyDoKham(lyDoKham)
        if not (trangThai == LichHen.CHO_KHAM) and not (trangThai == LichHen.DA_KHAM) and not (trangThai == LichHen.DA_HUY):
            raise ValueError("Trạng thái lịch hẹn không hợp lệ.")
        self._setTrangThai(trangThai)

    def getMaLichHen(self):
        return self._sMaLichHen

    def setMaLichHen(self, value):
        self._sMaLichHen = value

    def getBenhNhan(self):
        return self._cBenhNhan

    def setBenhNhan(self, value):
        self._cBenhNhan = value

    def getBacSi(self):
        return self._cBacSi

    def setBacSi(self, value):
        self._cBacSi = value

    def getNgayHen(self):
        return self._sNgayHen

    def setNgayHen(self, value):
        self._sNgayHen = value

    def getLyDoKham(self):
        return self._sLyDoKham

    def setLyDoKham(self, value):
        self._sLyDoKham = value

    def getTrangThai(self):
        return self._sTrangThai

    def _setTrangThai(self, value):
        self._sTrangThai = value

    def DatLich(self):
        return (self.getTrangThai() == LichHen.CHO_KHAM) and self.getBenhNhan() is not None and self.getBacSi() is not None

    def HuyLich(self):
        if not (self.getTrangThai() == LichHen.CHO_KHAM):
            return False
        self._setTrangThai(LichHen.DA_HUY)
        return True

    def HoanThanh(self):
        if not (self.getTrangThai() == LichHen.CHO_KHAM):
            return False
        self._setTrangThai(LichHen.DA_KHAM)
        return True

    def HienThi(self):
        print("Mã lịch hẹn: ", self.getMaLichHen(), sep="")
        print("Bệnh nhân: ", self.getBenhNhan().getHoTen(), sep="")
        print("Bác sĩ: ", self.getBacSi().getHoTen(), sep="")
        print("Ngày hẹn: ", self.getNgayHen(), sep="")
        print("Lý do khám: ", self.getLyDoKham(), sep="")
        print("Trạng thái: ", self.getTrangThai(), sep="")
