
/* ==== FUN_00448200 @ 00448200 ==== 
 * signature: undefined4 __register FUN_00448200(int param_1)
 * body: 00448200-0044822d
 */

undefined4 FUN_00448200(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 100); (iVar1 != 0 && (*(int *)(iVar1 + 0x7c) == 0));
      iVar1 = *(int *)(iVar1 + 100)) {
  }
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_00448be8(param_1);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x48);
    }
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x7c);
  }
  return uVar2;
}


