
/* ==== FUN_0042b114 @ 0042b114 ==== 
 * signature: undefined __register FUN_0042b114(undefined4 param_1, undefined * param_2)
 * body: 0042b114-0042b1d1;0042b215-0042b241
 */

void FUN_0042b114(undefined4 param_1,undefined *param_2)

{
  BOOL BVar1;
  int iVar2;
  HGLOBAL hMem;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_8;
  
  pcStack_1c = (code *)0x42b128;
  local_8 = param_2;
  FUN_00404678((int)param_2);
  pcStack_20 = thunk_FUN_00403bcc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_2c = (code *)0x42b13d;
  pcStack_1c = (code *)&stack0xfffffffc;
  BVar1 = OpenClipboard((HWND)0x0);
  if (BVar1 != 0) {
    pcStack_2c = thunk_FUN_00403bcc;
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    iVar2 = FUN_00404488((int)local_8);
    uStack_3c = 0x42b167;
    hMem = GlobalAlloc(0x2002,iVar2 + 1);
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puVar3 = GlobalLock(hMem);
    uStack_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_48;
    iVar2 = FUN_00404488((int)local_8);
    uVar4 = iVar2 + 1;
    puVar5 = (undefined4 *)FUN_00404688(local_8);
    FUN_00402910(puVar5,puVar3,uVar4);
    EmptyClipboard();
    SetClipboardData(1,hMem);
    *in_FS_OFFSET = uStack_48;
    uStack_48 = 0x42b1d1;
    GlobalUnlock(hMem);
    return;
  }
  piVar6 = FUN_0040c13c((int *)&DAT_004075f0,'\x01',(undefined4 *)PTR_PTR_00483814);
  FUN_00403c04((int)piVar6);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042b249;
  pcStack_20 = (code *)0x42b241;
  FUN_004041c8((int *)&local_8);
  return;
}


