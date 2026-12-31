
/* ==== FUN_004420c0 @ 004420c0 ==== 
 * signature: undefined __register FUN_004420c0(void)
 * body: 004420c0-00442237
 */

void FUN_004420c0(void)

{
  LPCSTR pCVar1;
  int *piVar2;
  HMODULE hModule;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 local_24;
  undefined1 local_20;
  DWORD local_1c;
  undefined1 local_18;
  undefined4 *local_14;
  DWORD local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_8 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar3 = &local_8;
  local_10 = GetCurrentProcessId();
  local_c = 0;
  FUN_004096c4((byte *)"Delphi%.8X",&local_10,0,(int *)ppuVar3);
  FUN_0040421c((int *)&DAT_00484b50,local_8);
  pCVar1 = FUN_00404688(DAT_00484b50);
  DAT_00484b4c = GlobalAddAtomA(pCVar1);
  ppuVar3 = &local_14;
  local_24 = DAT_00484668;
  local_20 = 0;
  local_1c = GetCurrentThreadId();
  local_18 = 0;
  FUN_004096c4((byte *)"ControlOfs%.8X%.8X",&local_24,1,(int *)ppuVar3);
  FUN_0040421c((int *)&DAT_00484b54,local_14);
  pCVar1 = FUN_00404688(DAT_00484b54);
  DAT_00484b4e = GlobalAddAtomA(pCVar1);
  pCVar1 = FUN_00404688(DAT_00484b54);
  DAT_00484b58 = RegisterWindowMessageA(pCVar1);
  DAT_00484b90 = FUN_00417c24((int *)&DAT_004156d0,'\x01',extraout_ECX);
  FUN_00441cc4();
  DAT_00484b40 = FUN_00441aec((int *)FUN_00433a18,'\x01',extraout_ECX_00);
  piVar2 = FUN_00453b54((int *)&PTR_FUN_0044cf50,'\x01',(int *)0x0);
  *(int **)PTR_DAT_00483bcc = piVar2;
  piVar2 = FUN_00454c38((int *)&PTR_FUN_0044d028,'\x01',(int *)0x0);
  *(int **)PTR_DAT_00483a70 = piVar2;
  FUN_004568d8(*(int *)PTR_DAT_00483a70,'\x01');
  FUN_004173d8((int)&DAT_00431ab4,0x433d50,0x433d40);
  hModule = GetModuleHandleA("USER32");
  if (hModule != (HMODULE)0x0) {
    DAT_00482ad0 = GetProcAddress(hModule,"AnimateWindow");
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0044223f;
  pcStack_30 = (code *)0x44222f;
  FUN_004041c8((int *)&local_14);
  pcStack_30 = (code *)0x442237;
  FUN_004041c8((int *)&local_8);
  return;
}


