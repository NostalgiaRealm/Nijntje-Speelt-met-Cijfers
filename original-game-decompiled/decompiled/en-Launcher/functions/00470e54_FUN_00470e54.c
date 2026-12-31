
/* ==== FUN_00470e54 @ 00470e54 ==== 
 * signature: undefined4 __register FUN_00470e54(int param_1)
 * body: 00470e54-00470e9a
 */

undefined4 FUN_00470e54(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0046b838);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_00470eec((int)piVar1);
  }
  piVar1 = *(int **)(param_1 + 4);
  uVar2 = FUN_00403604(piVar1,(int)&PTR_FUN_0046b8c8);
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_0046d1cc((int)piVar1);
  }
  return uVar3;
}


