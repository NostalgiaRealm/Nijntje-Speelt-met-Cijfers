
/* ==== FUN_0046643c @ 0046643c ==== 
 * signature: undefined __register FUN_0046643c(int * param_1)
 * body: 0046643c-004664b3
 */

void FUN_0046643c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00465d10(param_1,0xd8);
  iVar1 = 0;
  piVar2 = param_1 + 0x11;
  do {
    if (*piVar2 != 0) {
      FUN_00465d5c(param_1,iVar1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 4);
  if (param_1[0x2c] == 0) {
    iVar1 = 0;
    piVar2 = param_1 + 0x15;
    do {
      if (*piVar2 != 0) {
        FUN_00465e40(param_1,iVar1,0);
      }
      if (piVar2[4] != 0) {
        FUN_00465e40(param_1,iVar1,1);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 4);
  }
  FUN_00465d10(param_1,0xd9);
  return;
}


