
/* ==== FUN_00453fed @ 00453fed ==== 
 * signature: undefined __register FUN_00453fed(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00453fed-00453fef
 */

void FUN_00453fed(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  byte *lpSubKey;
  LSTATUS LVar4;
  undefined4 *in_FS_OFFSET;
  DWORD ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_274;
  code *pcStack_270;
  code *pcStack_26c;
  int iStack_264;
  HKL pHStack_260;
  undefined1 uStack_25c;
  byte abStack_258 [64];
  BYTE aBStack_218 [256];
  HKL apHStack_118 [64];
  HKL *ppHStack_18;
  int iStack_14;
  HKEY pHStack_10;
  DWORD DStack_c;
  int iStack_8;
  
  pcStack_26c = (code *)&stack0xfffffffc;
  iStack_264 = 0;
  pcStack_270 = thunk_FUN_00403bcc;
  uStack_274 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_274;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar2 = FUN_00403448((int *)&PTR_FUN_00415a88,'\x01',param_3);
    *(undefined4 *)(iStack_8 + 0x34) = uVar2;
    FUN_004041c8((int *)(iStack_8 + 0x38));
    iVar3 = GetKeyboardLayoutList(0x40,apHStack_118);
    if (-1 < iVar3 + -1) {
      ppHStack_18 = apHStack_118;
      iStack_14 = iVar3;
      do {
        uVar2 = FUN_00442024();
        if ((char)uVar2 != '\0') {
          phkResult = &pHStack_10;
          samDesired = 0x20019;
          ulOptions = 0;
          pHStack_260 = *ppHStack_18;
          uStack_25c = 0;
          lpSubKey = FUN_00409644(abStack_258,
                                  (byte *)
                                  "System\\CurrentControlSet\\Control\\Keyboard Layouts\\%.8x",
                                  &pHStack_260,0);
          LVar4 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)lpSubKey,ulOptions,samDesired,phkResult);
          if (LVar4 == 0) {
            uVar2 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xfffffd80;
            DStack_c = 0x100;
            LVar4 = RegQueryValueExA(pHStack_10,"layout text",(LPDWORD)0x0,(LPDWORD)0x0,aBStack_218,
                                     &DStack_c);
            if (LVar4 == 0) {
              FUN_00404438(&iStack_264,(char *)aBStack_218,0x100);
              (**(code **)(**(int **)(iStack_8 + 0x34) + 0x3c))
                        (*(int **)(iStack_8 + 0x34),iStack_264,*ppHStack_18);
              if (*ppHStack_18 == *(HKL *)(iStack_8 + 0x3c)) {
                FUN_00404438((int *)(iStack_8 + 0x38),(char *)aBStack_218,0x100);
              }
            }
            *in_FS_OFFSET = uVar2;
            RegCloseKey(pHStack_10);
            return;
          }
        }
        ppHStack_18 = ppHStack_18 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
    piVar1 = *(int **)(iStack_8 + 0x34);
    *(undefined1 *)((int)piVar1 + 0x1d) = 0;
    FUN_004195a0(piVar1,'\x01');
  }
  *in_FS_OFFSET = uStack_274;
  pcStack_26c = FUN_004541a2;
  pcStack_270 = (code *)0x45419a;
  FUN_004041c8(&iStack_264);
  return;
}


