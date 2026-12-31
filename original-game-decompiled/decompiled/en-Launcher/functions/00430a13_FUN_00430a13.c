
/* ==== FUN_00430a13 @ 00430a13 ==== 
 * signature: undefined __register FUN_00430a13(int * param_1, int param_2)
 * body: 00430a13-00430a13
 */

void FUN_00430a13(int *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (((*(short *)(param_2 + 4) == 0xd) && (*(char *)((int)param_1 + 0x212) != '\0')) ||
     ((*(short *)(param_2 + 4) == 0x1b && (*(char *)((int)param_1 + 0x211) != '\0')))) {
    bVar1 = FUN_0044d474(*(uint *)(param_2 + 8));
    if ((bVar1 == 0) &&
       (cVar2 = FUN_00403674(param_1,extraout_EDX & 0xffffff00,extraout_ECX), cVar2 != '\0')) {
      FUN_00403674(param_1,extraout_EDX_00,extraout_ECX_00);
      *(undefined4 *)(param_2 + 0xc) = 1;
      return;
    }
  }
  FUN_0043c888((int)param_1,param_2);
  return;
}


