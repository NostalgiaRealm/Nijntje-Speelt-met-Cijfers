
/* ==== FUN_00401eb0 @ 00401eb0 ==== 
 * signature: undefined __register FUN_00401eb0(void)
 * body: 00401eb0-00401ef9
 */

void FUN_00401eb0(void)

{
  if (0 < (int)DAT_0048461c) {
    if ((int)DAT_0048461c < 0xc) {
      DAT_004845c8 = 7;
    }
    else {
      *DAT_00484620 = DAT_0048461c | 2;
      FUN_00401c84((int)(DAT_00484620 + 1));
      DAT_00484620 = (uint *)0x0;
      DAT_0048461c = 0;
    }
  }
  return;
}


