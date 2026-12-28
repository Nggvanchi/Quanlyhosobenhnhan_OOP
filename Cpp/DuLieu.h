#pragma once
#include <string>
#include <vector>

using namespace std;

class DuLieu {
private:
    DuLieu() = delete;

    static vector<vector<string>> DocFile(string tenFile);
    static void DocDataNguoi();
    static void DocDataThuoc();
    static void DocDataPhieuKham();
    static bool GhiFile(string tenFile, const vector<string>& cacDong);

public:
    static void DocDuLieu();
    static bool GhiDataNguoi();
    static bool GhiDataThuoc();
    static bool GhiDataPhieuKham();
};