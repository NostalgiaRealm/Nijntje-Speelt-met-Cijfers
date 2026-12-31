
/* ==== FUN_004747f4 @ 004747f4 ==== 
 * signature: undefined __register FUN_004747f4(void)
 * body: 004747f4-00474869
 */

void FUN_004747f4(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (DAT_00484c38 != (code *)0x0) {
    (*DAT_00484c38)();
  }
  if ((DAT_00483778 != 0xffffffff) && (DAT_00483764 != (code *)0x0)) {
    uVar2 = (*DAT_00483764)();
    DAT_00484c3c = FUN_00414ec4(uVar2);
    if (((*PTR_DAT_00483874 == '\0') && ((DAT_00483778 & 2) == 0)) && (DAT_00483778 != 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    *PTR_DAT_00483874 = uVar1;
    return;
  }
  uVar2 = CoInitialize((LPVOID)0x0);
  DAT_00484c3c = FUN_00414ec4(uVar2);
  return;
}


