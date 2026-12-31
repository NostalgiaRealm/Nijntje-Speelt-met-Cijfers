
/* ==== FUN_004420be @ 004420be ==== 
 * signature: undefined __register FUN_004420be(void)
 * body: 004420be-004420bf
 */

void FUN_004420be(void)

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
  undefined4 uStack_24;
  undefined1 uStack_20;
  DWORD DStack_1c;
  undefined1 uStack_18;
  undefined4 *puStack_14;
  DWORD DStack_10;
  undefined1 uStack_c;
  undefined4 *puStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  puStack_8 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_00403bcc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar3 = &puStack_8;
  DStack_10 = GetCurrentProcessId();
  uStack_c = 0;
  FUN_004096c4((byte *)"Delphi%.8X",&DStack_10,0,(int *)ppuVar3);
  FUN_0040421c((int *)&DAT_00484b50,puStack_8);
  pCVar1 = FUN_00404688(DAT_00484b50);
  DAT_00484b4c = GlobalAddAtomA(pCVar1);
  ppuVar3 = &puStack_14;
  uStack_24 = DAT_00484668;
  uStack_20 = 0;
  DStack_1c = GetCurrentThreadId();
  uStack_18 = 0;
  FUN_004096c4((byte *)"ControlOfs%.8X%.8X",&uStack_24,1,(int *)ppuVar3);
  FUN_0040421c((int *)&DAT_00484b54,puStack_14);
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
  FUN_004041c8((int *)&puStack_14);
  pcStack_30 = (code *)0x442237;
  FUN_004041c8((int *)&puStack_8);
  return;
}


