
/* ==== FUN_0043c09d @ 0043c09d ==== 
 * signature: undefined __register FUN_0043c09d(int * param_1, int param_2)
 * body: 0043c09d-0043c161
 */

void FUN_0043c09d(int *param_1,int param_2)

{
  int iVar1;
  HWND hWndTo;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  tagPOINT *lpPoints;
  UINT cPoints;
  tagPOINT local_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  int *local_8;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar1 = *(int *)(param_2 + 4);
    local_1c.x = *(LONG *)(iVar1 + 0x44);
    local_1c.y = *(LONG *)(iVar1 + 0x48);
    uStack_14 = *(undefined4 *)(iVar1 + 0x4c);
    uStack_10 = *(undefined4 *)(iVar1 + 0x50);
    cPoints = 2;
    lpPoints = &local_1c;
    local_c = param_2;
    local_8 = param_1;
    hWndTo = (HWND)FUN_0043d40c(param_1);
    MapWindowPoints((HWND)0x0,hWndTo,lpPoints,cPoints);
    FUN_00439ca4((int)local_8);
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffcc;
    FUN_00403674(*(int **)(*(int *)(local_c + 4) + 0x38),local_8,&local_1c);
    if ((*(char *)((int)local_8 + 0x1a7) != '\0') && (local_8[0x5f] != 0)) {
      iVar1 = *(int *)(local_c + 4);
      (**(code **)(*(int *)local_8[0x5f] + 0x18))
                ((int *)local_8[0x5f],*(undefined4 *)(iVar1 + 0x38),*(undefined1 *)(iVar1 + 0x54),
                 *(undefined4 *)(iVar1 + 0x58));
    }
    *in_FS_OFFSET = uVar2;
    FUN_00439cac((int)local_8);
    return;
  }
  return;
}


