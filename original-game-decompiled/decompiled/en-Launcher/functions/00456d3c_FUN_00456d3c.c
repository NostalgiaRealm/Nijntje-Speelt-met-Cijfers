
/* ==== FUN_00456d3c @ 00456d3c ==== 
 * signature: bool __register FUN_00456d3c(int param_1)
 * body: 00456d3c-00456d61
 */

bool FUN_00456d3c(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    piVar1 = FUN_00405c18((int *)(param_1 + 0x4c));
    FUN_00428dac(piVar1,extraout_EDX,extraout_ECX);
  }
  return *(int *)(param_1 + 0x4c) != 0;
}


