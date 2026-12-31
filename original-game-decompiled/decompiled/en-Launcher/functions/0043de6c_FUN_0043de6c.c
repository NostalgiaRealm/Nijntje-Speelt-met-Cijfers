
/* ==== FUN_0043de6c @ 0043de6c ==== 
 * signature: undefined __register FUN_0043de6c(int param_1, int * param_2, undefined4 param_3)
 * body: 0043de6c-0043de6c
 */

void FUN_0043de6c(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_00438af8((int *)param_1,param_2,(char)param_3);
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_004426ec);
  if (((char)uVar1 != '\0') && (((char)param_3 == '\0' || (*(int *)(param_1 + 0x158) == 0)))) {
    FUN_004365a8(param_1,param_2[0x1d]);
  }
  return;
}


