
/* ==== FUN_00470e9c @ 00470e9c ==== 
 * signature: undefined4 __register FUN_00470e9c(int param_1, int param_2)
 * body: 00470e9c-00470eea
 */

undefined4 FUN_00470e9c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0046b838);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_00470ef4((int)piVar1,param_2);
  }
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0046b8c8);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_0046d1d8((int)piVar1,param_2);
  }
  return uVar3;
}


