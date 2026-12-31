
/* ==== FUN_00417504 @ 00417504 ==== 
 * signature: undefined __register FUN_00417504(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00417504-00417542
 */

void FUN_00417504(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (DAT_00484864 == (int *)0x0) {
    DAT_00484864 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
  }
  iVar1 = FUN_00417a6c((int)DAT_00484864,param_1);
  if (iVar1 < 0) {
    FUN_004178b4(DAT_00484864,param_1);
  }
  return;
}


