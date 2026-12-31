
/* ==== FUN_004579f8 @ 004579f8 ==== 
 * signature: int __register FUN_004579f8(int param_1)
 * body: 004579f8-00457a56
 */

int FUN_004579f8(int param_1)

{
  int iVar1;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 4) == '\0') {
    local_14 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18);
  }
  else {
    iVar1 = FUN_004579a4(param_1);
    local_14 = (iVar1 - *(int *)(param_1 + 8)) + *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x18)
    ;
  }
  return local_14;
}


