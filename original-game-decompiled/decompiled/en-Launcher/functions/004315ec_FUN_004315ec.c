
/* ==== FUN_004315ec @ 004315ec ==== 
 * signature: undefined __register FUN_004315ec(int param_1, HWND param_2, int param_3, ULONG_PTR param_4, ushort param_5)
 * body: 004315ec-004316d6
 */

void FUN_004315ec(int param_1,HWND param_2,int param_3,ULONG_PTR param_4,ushort param_5)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR lpszHelp;
  int *in_FS_OFFSET;
  uint uCommand;
  int iVar3;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined *local_18;
  undefined4 *local_14;
  char *local_10;
  int local_c;
  HWND local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_10 = (char *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_00403bcc;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  iVar3 = 0x43161e;
  local_c = param_3;
  local_8 = param_2;
  uVar2 = FUN_00431864(param_1);
  if ((char)uVar2 != '\0') {
    if ((((param_5 == 0x102) || (param_5 == 0x105)) || (param_5 == 0x201)) ||
       (((param_5 == 10 || (param_5 == 8)) || ((param_5 == 1 || (param_5 == 0x101)))))) {
      iVar3 = 0;
      FUN_004085a8((uint)param_5,(int *)&local_10);
      cVar1 = FUN_004317bc(param_1,'\x01',local_10,iVar3);
    }
    else {
      cVar1 = '\x01';
    }
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x10) = 1;
      FUN_004085a8((uint)param_5,(int *)&local_14);
      FUN_0040421c((int *)(param_1 + 0x14),local_14);
      uCommand = (uint)param_5;
      FUN_00430f20(param_1,local_c,(int *)&local_18);
      lpszHelp = FUN_00404688(local_18);
      WinHelpA(local_8,lpszHelp,uCommand,param_4);
    }
  }
  *in_FS_OFFSET = iVar3;
  pcStack_2c = FUN_004316de;
  iStack_30 = 0x4316d6;
  FUN_004041ec((int *)&local_18,3);
  return;
}


