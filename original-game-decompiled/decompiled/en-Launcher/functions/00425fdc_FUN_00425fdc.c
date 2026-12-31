
/* ==== FUN_00425fdc @ 00425fdc ==== 
 * signature: undefined __register FUN_00425fdc(int param_1)
 * body: 00425fdc-0042604e
 */

void FUN_00425fdc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(iVar1 + 0x14) == 0)) {
    FUN_00426160(param_1);
    if (*(int *)(iVar1 + 0x30) == 0) {
      GetObjectA(*(HANDLE *)(iVar1 + 8),0x54,(LPVOID)(iVar1 + 0x18));
      *(undefined4 *)(iVar1 + 0x30) = 0x28;
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x20);
      *(undefined2 *)(iVar1 + 0x3c) = 1;
      *(short *)(iVar1 + 0x3e) = *(short *)(iVar1 + 0x28) * *(short *)(iVar1 + 0x2a);
    }
    iVar2 = FUN_00424f18(*(HBITMAP *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10),
                         (HPALETTE)*(undefined4 *)(iVar1 + 0x10),0,iVar1 + 0x18);
    *(int *)(iVar1 + 0x14) = iVar2;
  }
  return;
}


