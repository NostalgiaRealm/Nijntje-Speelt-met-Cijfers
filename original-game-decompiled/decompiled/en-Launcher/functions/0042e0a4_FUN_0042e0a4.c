
/* ==== FUN_0042e0a4 @ 0042e0a4 ==== 
 * signature: undefined __register FUN_0042e0a4(int param_1, undefined * param_2)
 * body: 0042e0a4-0042e0f4
 */

void FUN_0042e0a4(int param_1,undefined *param_2)

{
  LPCSTR lpFileName;
  LPCSTR lpAppName;
  BOOL BVar1;
  int iVar2;
  LPCSTR lpKeyName;
  LPCSTR lpString;
  undefined4 local_10;
  undefined1 local_c;
  
  lpFileName = FUN_00404688(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = (LPCSTR)0x0;
  lpAppName = FUN_00404688(param_2);
  BVar1 = WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  if (BVar1 == 0) {
    local_10 = *(undefined4 *)(param_1 + 4);
    local_c = 0xb;
    iVar2 = FUN_0040c178((int)&DAT_0042d1cc,'\x01',(undefined4 *)PTR_PTR_00483af8,0,&local_10);
    FUN_00403c04(iVar2);
  }
  return;
}


