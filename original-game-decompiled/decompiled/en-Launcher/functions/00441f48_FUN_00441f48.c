
/* ==== FUN_00441f48 @ 00441f48 ==== 
 * signature: undefined __register FUN_00441f48(undefined4 param_1, char param_2)
 * body: 00441f48-00442020
 */

void FUN_00441f48(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if ((PTR_DAT_00483bf4[0xc] != '\0') && (param_2 != '\x03')) {
    if (param_2 == '\0') {
      FUN_00441f2c();
    }
    else {
      FUN_00441f2c();
      if (DAT_00482c00 != 0) {
        iVar1 = (*DAT_00484b98)();
        if (iVar1 != 0) {
          (*DAT_00484ba0)();
          if (param_2 == '\x01') {
            (*DAT_00484ba8)();
          }
          else if (param_2 == '\x02') {
            (*DAT_00484ba8)();
          }
          else {
            (*DAT_00484ba8)();
            (*DAT_00484ba0)();
          }
          (*DAT_00484ba4)();
          (*DAT_00484b9c)();
        }
      }
    }
  }
  return;
}


