
/* ==== FUN_00401ead @ 00401ead ==== 
 * signature: undefined4 __register FUN_00401ead(undefined4 param_1)
 * body: 00401ead-00401eaf
 */

undefined4 FUN_00401ead(undefined4 param_1)

{
  if (0 < (int)DAT_0048461c) {
    if ((int)DAT_0048461c < 0xc) {
      DAT_004845c8 = 7;
    }
    else {
      *DAT_00484620 = DAT_0048461c | 2;
      FUN_00401c84((int)(DAT_00484620 + 1));
      DAT_00484620 = (uint *)0x0;
      param_1 = 0;
      DAT_0048461c = 0;
    }
  }
  return param_1;
}


