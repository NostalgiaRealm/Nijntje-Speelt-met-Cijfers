
/* ==== FUN_004037ca @ 004037ca ==== 
 * signature: undefined __register FUN_004037ca(void)
 * body: 004037ca-004037e8
 */

void FUN_004037ca(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_004037ec(piVar1);
  }
  FUN_00403c2c();
  return;
}


