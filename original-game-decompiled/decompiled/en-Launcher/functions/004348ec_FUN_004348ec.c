
/* ==== FUN_004348ec @ 004348ec ==== 
 * signature: undefined __register FUN_004348ec(int param_1, char param_2, undefined4 param_3)
 * body: 004348ec-00434948
 */

void FUN_004348ec(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (DAT_00484b84 == (int *)0x0) {
      DAT_00484b84 = (int *)FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
    }
    iVar1 = FUN_00417a6c((int)DAT_00484b84,param_1);
    if (param_2 == '\0') {
      if (iVar1 != -1) {
        FUN_00417900(DAT_00484b84,iVar1);
      }
    }
    else if (iVar1 == -1) {
      FUN_004178b4(DAT_00484b84,param_1);
    }
  }
  return;
}


