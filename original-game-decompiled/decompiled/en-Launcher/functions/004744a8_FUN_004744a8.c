
/* ==== FUN_004744a8 @ 004744a8 ==== 
 * signature: undefined __register FUN_004744a8(void)
 * body: 004744a8-00474543
 */

void FUN_004744a8(void)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_EDX;
  VARIANTARG *in_stack_00000004;
  short *in_stack_00000008;
  char *in_stack_0000000c;
  uint *in_stack_00000010;
  undefined4 local_108 [64];
  int *local_8;
  
  if (0x40 < (byte)in_stack_0000000c[1]) {
    piVar1 = FUN_0040c13c((int *)&DAT_00473af0,'\x01',(undefined4 *)PTR_FUN_00483918);
    in_stack_00000008 = (short *)FUN_00403c04((int)piVar1);
  }
  if (*in_stack_00000008 == 9) {
    local_8 = *(int **)(in_stack_00000008 + 4);
  }
  else if (*in_stack_00000008 == 0x4009) {
    local_8 = (int *)**(undefined4 **)(in_stack_00000008 + 4);
  }
  else {
    FUN_00474490();
  }
  FUN_004743b0(local_8,in_stack_0000000c + (byte)in_stack_0000000c[1] + 3,
               (byte)in_stack_0000000c[2] + 1,local_108);
  if (in_stack_00000004 != (VARIANTARG *)0x0) {
    FUN_0040f854(in_stack_00000004,extraout_EDX,extraout_ECX);
  }
  FUN_00474038(local_8,in_stack_0000000c,local_108,in_stack_00000004,in_stack_00000010);
  return;
}


