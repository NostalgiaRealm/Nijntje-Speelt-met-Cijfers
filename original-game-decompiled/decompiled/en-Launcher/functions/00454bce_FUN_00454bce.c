
/* ==== FUN_00454bce @ 00454bce ==== 
 * signature: undefined __register FUN_00454bce(char param_1)
 * body: 00454bce-00454bcf
 */

void FUN_00454bce(char param_1)

{
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_8 = 8;
  iStack_4 = -(uint)(param_1 != '\0');
  SystemParametersInfoA(0x49,8,&uStack_8,0);
  return;
}


