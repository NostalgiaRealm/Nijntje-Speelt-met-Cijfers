
/* ==== FUN_0045698c @ 0045698c ==== 
 * signature: int * __register FUN_0045698c(int param_1)
 * body: 0045698c-00456a03
 */

int * FUN_0045698c(int param_1)

{
  int *piVar1;
  HANDLE pvVar2;
  undefined4 extraout_EDX;
  tagPOINT tStack_14;
  
  GetCursorPos(&tStack_14);
  piVar1 = FUN_004354ec(&tStack_14,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
  pvVar2 = FUN_00433de8();
  if (piVar1 != *(int **)(param_1 + 0x48)) {
    if (((*(int *)(param_1 + 0x48) != 0) && (pvVar2 == (HANDLE)0x0)) ||
       ((pvVar2 != (HANDLE)0x0 && (pvVar2 == *(HANDLE *)(param_1 + 0x48))))) {
      FUN_00437dd8(*(int *)(param_1 + 0x48),0xb014,0,0);
    }
    *(int **)(param_1 + 0x48) = piVar1;
    if (((*(int *)(param_1 + 0x48) != 0) && (pvVar2 == (HANDLE)0x0)) ||
       ((pvVar2 != (HANDLE)0x0 && (pvVar2 == *(HANDLE *)(param_1 + 0x48))))) {
      FUN_00437dd8(*(int *)(param_1 + 0x48),0xb013,0,0);
    }
  }
  return piVar1;
}


