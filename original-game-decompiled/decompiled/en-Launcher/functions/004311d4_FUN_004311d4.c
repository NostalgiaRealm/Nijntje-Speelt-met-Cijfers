
/* ==== FUN_004311d4 @ 004311d4 ==== 
 * signature: undefined __register FUN_004311d4(int param_1, int param_2)
 * body: 004311d4-004312cb
 */

void FUN_004311d4(int param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *dwData;
  LPCSTR lpszHelp;
  HWND hWndMain;
  undefined4 *in_FS_OFFSET;
  UINT uCommand;
  char **ppcVar5;
  undefined4 uVar6;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_20;
  int local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  undefined *local_c;
  char *local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_20 = 0;
  local_8 = (char *)0x0;
  local_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puVar1 = &stack0xfffffffc;
  if (param_2 == 0) {
    piVar3 = FUN_0040c13c((int *)&DAT_00428b0c,'\x01',(undefined4 *)FUN_00430d74);
    FUN_00403c04((int)piVar3);
    puVar1 = puStack_2c;
  }
  puStack_2c = puVar1;
  ppcVar5 = &local_8;
  local_18 = 0xb;
  local_1c = param_2;
  FUN_00430f20(param_1,0,&local_20);
  local_14 = local_20;
  local_10 = 0xb;
  FUN_004096c4((byte *)"IE(AL(\"%s\",4),\"AL(\\\"%0:s\\\",3)\",\"JK(\\\"%1:s\\\",\\\"%0:s\\\")\")",
               &local_1c,1,(int *)ppcVar5);
  uVar6 = 0x43124d;
  uVar4 = FUN_00431864(param_1);
  if ((char)uVar4 != '\0') {
    FUN_00430f20(param_1,0,(int *)&local_c);
    uVar6 = 0;
    cVar2 = FUN_004317bc(param_1,'\x01',local_8,0);
    if ((cVar2 != '\0') && (local_c != (undefined *)0x0)) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      FUN_0040421c((int *)(param_1 + 0x14),(undefined4 *)local_8);
      dwData = FUN_00404688(local_8);
      uCommand = 0x102;
      lpszHelp = FUN_00404688(local_c);
      hWndMain = (HWND)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
      WinHelpA(hWndMain,lpszHelp,uCommand,(ULONG_PTR)dwData);
    }
  }
  *in_FS_OFFSET = uVar6;
  pcStack_30 = FUN_004312d3;
  uStack_34 = 0x4312be;
  FUN_004041c8(&local_20);
  uStack_34 = 0x4312cb;
  FUN_004041ec((int *)&local_c,2);
  return;
}


