#include <stdint.h>
#include <timer.h>
#include <Ucglib.h>

static ucg_t ucg;

int main(void)
{
    SystemCoreClockUpdate();    // cập clock
    TimerInit();                // để khởi tạo chức năng timer.

    // Khởi tạo LCD
    Ucglib4WireSWSPI_begin(&ucg, UCG_FONT_MODE_SOLID);
    ucg_ClearScreen(&ucg);

    ucg_SetFont(&ucg, ucg_font_helvR08_tf);   // lựa chọn font chữ và cỡ chữ
    /* Một số font phổ biến:

	ucg_font_6x10_tf → nhỏ
	ucg_font_helvR08_tf → trung bình (đang dùng)
	ucg_font_ncenR10_tf → to hơn
	ucg_font_logisoso16_tf → rất to */

    ucg_SetColor(&ucg, 0, 255, 255, 255);     // chọn màu chữ là màu trắng
    ucg_SetColor(&ucg, 1, 0, 0, 0);           // màu background là màu đen
    ucg_SetRotate180(&ucg);                   // quay màn hình lại 180 độ
    ucg_DrawString(&ucg, 0, 64, 0, "I love Embedded"); // in dòng chữ ra LCD
    // ucg_DrawString(&ucg, x, y, direction, "text"); x: ngang, y: doc, direction: huong man hinh
    ucg_DrawString(&ucg, 0, 78, 0, "Programming");

    /* Loop forever */
    while(1)
    {
        processTimerScheduler();
    }
}
