
/* ==== FUN_004313d4 @ 004313d4 ==== 
 * signature: undefined __register FUN_004313d4(int param_1, undefined4 param_2)
 * body: 004313d4-004314c9
 */

void FUN_004313d4(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR lpszHelp;
  HWND hWndMain;
  int *in_FS_OFFSET;
  UINT uCommand;
  byte *dwData;
  int iVar3;
  int iStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  char *local_114;
  undefined4 local_110;
  undefined1 local_10c;
  byte local_108 [256];
  undefined *local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_114 = (char *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_124 = thunk_FUN_00403bcc;
  iStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_128;
  local_10c = 0xb;
  local_110 = param_2;
  FUN_00409684(local_108,(byte *)0xff,(byte *)"JumpID(\"\",\"%s\")",0,&local_110);
  FUN_00430f20(param_1,0,(int *)&local_8);
  iVar3 = 0x43143a;
  uVar2 = FUN_00431864(param_1);
  if ((char)uVar2 != '\0') {
    iVar3 = 0;
    FUN_00404438((int *)&local_114,(char *)local_108,0x100);
    cVar1 = FUN_004317bc(param_1,'\x01',local_114,iVar3);
    if ((cVar1 != '\0') && (local_8 != (undefined *)0x0)) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      FUN_00404438((int *)(param_1 + 0x14),(char *)local_108,0x100);
      dwData = local_108;
      uCommand = 0x102;
      lpszHelp = FUN_00404688(local_8);
      hWndMain = (HWND)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
      WinHelpA(hWndMain,lpszHelp,uCommand,(ULONG_PTR)dwData);
    }
  }
  *in_FS_OFFSET = iVar3;
  pcStack_124 = FUN_004314d1;
  iStack_128 = 0x4314c1;
  FUN_004041c8((int *)&local_114);
  iStack_128 = 0x4314c9;
  FUN_004041c8((int *)&local_8);
  return;
}


