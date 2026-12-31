
/* ==== FUN_00454e24 @ 00454e24 ==== 
 * signature: undefined __register FUN_00454e24(int * param_1, char param_2)
 * body: 00454e24-00454f3f
 */

void FUN_00454e24(int *param_1,char param_2)

{
  undefined *puVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  
  piVar2 = FUN_00403804(param_1,param_2);
  FUN_00457710();
  puVar1 = PTR_DAT_004839d8;
  if (*(code **)PTR_DAT_004839d8 == FUN_004563b8) {
    *(undefined4 *)PTR_DAT_004839d8 = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  puVar1 = PTR_DAT_00483a8c;
  if (*(code **)PTR_DAT_00483a8c == FUN_004565b0) {
    *(undefined4 *)PTR_DAT_00483a8c = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  if ((HMODULE)piVar2[0x28] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)piVar2[0x28]);
  }
  *(undefined1 *)((int)piVar2 + 0x9d) = 0;
  FUN_00456f5c((int)piVar2);
  FUN_004568d8((int)piVar2,'\0');
  FUN_0041d5c0(piVar2,extraout_DL & 0xfc);
  FUN_004561a4((int)piVar2,extraout_EDX,extraout_ECX,0x455374,(int)piVar2);
  if (((HWND)piVar2[0xc] != (HWND)0x0) && ((char)piVar2[0x29] != '\0')) {
    if (*PTR_DAT_00483988 != '\0') {
      SendMessageA((HWND)piVar2[0xc],0x80,1,0);
    }
    DestroyWindow((HWND)piVar2[0xc]);
  }
  if (piVar2[0x13] != 0) {
    FUN_00405c18(piVar2 + 0x13);
  }
  if (piVar2[0x10] != 0) {
    FUN_0041e69c(piVar2[0x10]);
  }
  FUN_00403478((int *)piVar2[0x2a]);
  FUN_00403478((int *)piVar2[0x24]);
  FUN_00403478((int *)piVar2[0x26]);
  if ('\0' < (char)extraout_DL) {
    FUN_004037ec(piVar2);
  }
  return;
}


