
/* ==== FUN_0042dce2 @ 0042dce2 ==== 
 * signature: undefined __register FUN_0042dce2(int param_1, undefined * param_2, undefined * param_3, undefined * param_4)
 * body: 0042dce2-0042dce3
 */

void FUN_0042dce2(int param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
  LPCSTR lpFileName;
  LPCSTR lpString;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  BOOL BVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  lpFileName = FUN_00404688(*(undefined **)(param_1 + 4));
  lpString = FUN_00404688(param_4);
  lpKeyName = FUN_00404688(param_3);
  lpAppName = FUN_00404688(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_8 = 0xb;
    iVar2 = FUN_0040c178((int)&DAT_0042d1cc,'\x01',(undefined4 *)PTR_PTR_00483af8,0,&uStack_c);
    FUN_00403c04(iVar2);
  }
  return;
}


