
/* ==== FUN_0043155a @ 0043155a ==== 
 * signature: undefined __register FUN_0043155a(int param_1, ULONG_PTR param_2, int param_3)
 * body: 0043155a-0043155b
 */

void FUN_0043155a(int param_1,ULONG_PTR param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR lpszHelp;
  HWND hWndMain;
  ULONG_PTR *in_FS_OFFSET;
  UINT uCommand;
  ULONG_PTR UVar3;
  ULONG_PTR UStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  UStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG_PTR)&UStack_20;
  FUN_00430f20(param_1,param_3,(int *)&puStack_8);
  UVar3 = 0x43158b;
  uVar2 = FUN_00431864(param_1);
  if ((char)uVar2 != '\0') {
    UVar3 = param_2;
    cVar1 = FUN_004317bc(param_1,'\0',(char *)0x0,param_2);
    if ((cVar1 != '\0') && (puStack_8 != (undefined *)0x0)) {
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(ULONG_PTR *)(param_1 + 0x18) = param_2;
      uCommand = 1;
      lpszHelp = FUN_00404688(puStack_8);
      hWndMain = (HWND)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
      WinHelpA(hWndMain,lpszHelp,uCommand,param_2);
    }
  }
  *in_FS_OFFSET = UVar3;
  pcStack_1c = FUN_004315e3;
  UStack_20 = 0x4315db;
  FUN_004041c8((int *)&puStack_8);
  return;
}


