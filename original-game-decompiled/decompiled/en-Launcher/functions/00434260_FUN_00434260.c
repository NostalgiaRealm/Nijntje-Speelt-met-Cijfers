
/* ==== FUN_00434260 @ 00434260 ==== 
 * signature: undefined __register FUN_00434260(int param_1, int * param_2)
 * body: 00434260-00434288
 */

void FUN_00434260(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_0043400c(param_1,(int)param_2);
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_00431c14);
  if ((char)uVar1 != '\0') {
    *(int *)(param_1 + 0x38) = param_2[0xe];
  }
  return;
}


