
/* ==== FUN_0044ae28 @ 0044ae28 ==== 
 * signature: uint __register FUN_0044ae28(int param_1)
 * body: 0044ae28-0044ae70
 */

uint FUN_0044ae28(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = 0;
  if (PTR_DAT_00483bf4[0xd] != '\0') {
    if (*(char *)(param_1 + 0x41) == '\0') {
      uVar2 = (uint)(*(char *)(param_1 + 0x30) == '\x01');
    }
    else {
      piVar1 = FUN_00445c2c((POINT *)(param_1 + 0x58));
      if (piVar1 == (int *)0x0) {
        uVar2 = FUN_0045535c(*(int *)PTR_DAT_00483a70);
      }
      else {
        uVar2 = FUN_00403674(piVar1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return uVar2;
}


