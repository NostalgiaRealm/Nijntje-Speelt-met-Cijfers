
/* ==== FUN_00444b0e @ 00444b0e ==== 
 * signature: undefined __register FUN_00444b0e(int * param_1, int param_2)
 * body: 00444b0e-00444b0f
 */

void FUN_00444b0e(int *param_1,int param_2)

{
  HMODULE hModule;
  IStream *pIVar1;
  int iVar2;
  int *piVar3;
  IStream *pstm;
  HIMAGELIST himl;
  BOOL BVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if (((DAT_00484bc8 == 0) && (DAT_00484bc8 = FUN_0040c918(0x444c20), 0x5ffff < DAT_00484bc8)) &&
     (hModule = GetModuleHandleA("comctl32.dll"), hModule != (HMODULE)0x0)) {
    uStack_20 = 0x444b5a;
    DAT_00484bcc = GetProcAddress(hModule,"ImageList_WriteEx");
  }
  pIVar1 = (IStream *)FUN_0041e06c((int *)&PTR_FUN_00416008,'\x01',param_2,0);
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_00484bcc == (FARPROC)0x0) {
    pstm = pIVar1;
    if (pIVar1 != (IStream *)0x0) {
      pstm = pIVar1 + 5;
    }
    himl = (HIMAGELIST)FUN_00443a58(param_1);
    BVar4 = ImageList_Write(himl,pstm);
    if (BVar4 == 0) {
      piVar3 = FUN_0040c13c((int *)&DAT_00415334,'\x01',(undefined4 *)PTR_PTR_00483944);
      FUN_00403c04((int)piVar3);
    }
  }
  else {
    FUN_00443a58(param_1);
    iVar2 = (*DAT_00484bcc)();
    if (iVar2 != 0) {
      piVar3 = FUN_0040c13c((int *)&DAT_00415334,'\x01',(undefined4 *)PTR_PTR_00483944);
      FUN_00403c04((int)piVar3);
    }
  }
  *in_FS_OFFSET = uStack_20;
  FUN_00403478((int *)pIVar1);
  return;
}


