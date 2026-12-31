
/* ==== FUN_0044ef2e @ 0044ef2e ==== 
 * signature: undefined __register FUN_0044ef2e(int * param_1)
 * body: 0044ef2e-0044ef2f
 */

void FUN_0044ef2e(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  
  FUN_00438ce0(param_1);
  piVar1 = (int *)param_1[0x88];
  if (piVar1 != (int *)0x0) {
    param_1[0x88] = 0;
    cVar2 = FUN_00403674(piVar1,extraout_EDX,extraout_ECX);
    if (cVar2 != '\0') {
      FUN_004511d8(param_1,piVar1,extraout_ECX_00);
    }
  }
  return;
}


