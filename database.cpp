#include <vector>

#include "database.h"

strucresults data_container;

void strucresults::addresult(Diaresults input) {
    diarelist.push_back(input);
}

bool is_this_section_valid(const IMAGE_SECTION_HEADER& header) {
    // 1. 名称基本检查
    for (int i = 0; i < 8; i++) {
        if (header.Name[i] == 0) {
            break;
        }
        if (header.Name[i] < 0x20 || header.Name[i] > 0x7E) {
            return false;
        }
    }
    /*    // 2. 原始数据指针验证（最重要的检查）
        if (header.SizeOfRawData > 0) {
            // 检查是否溢出
            if (header.PointerToRawData > UINT32_MAX - header.SizeOfRawData) {
                return false;
            }

            // 检查是否在文件范围内
            uint32_t raw_end = header.PointerToRawData + header.SizeOfRawData;
            if (header.PointerToRawData >= file_size || raw_end > file_size) {
                // 允许最后一个节区部分超出（文件截断情况）
                if (header.PointerToRawData >= file_size) {
                    return false;
                }
            }
        }

        // 3. 虚拟地址和大小检查
        if (header.Misc.VirtualSize > 100 * 1024 * 1024) { // 100MB上限
            return false;
        }

        // 4. 特征标志检查
        if (header.Characteristics == 0 || header.Characteristics == 0xFFFFFFFF) {
            return false;
        }*/

    return true;
}