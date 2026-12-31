
/* ==== FUN_0043d986 @ 0043d986 ==== 
 * signature: undefined __register FUN_0043d986(undefined4 param_1, int * param_2, int param_3)
 * body: 0043d986-0043d987
 */

void FUN_0043d986(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403604(param_2,(int)FUN_00433074);
  if ((char)uVar1 != '\0') {
    FUN_0043d0b4((int)param_2,param_3);
    return;
  }
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_00432b24);
  if ((char)uVar1 != '\0') {
    FUN_00436ea0(param_2,param_3);
  }
  return;
}


