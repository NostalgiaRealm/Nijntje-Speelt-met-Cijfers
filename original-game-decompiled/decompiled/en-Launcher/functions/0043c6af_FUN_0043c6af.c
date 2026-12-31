
/* ==== FUN_0043c6af @ 0043c6af ==== 
 * signature: undefined __register FUN_0043c6af(int * param_1, int param_2)
 * body: 0043c6af-0043c6af
 */

void FUN_0043c6af(int *param_1,int param_2)

{
  if (((*(byte *)(param_1 + 7) & 0x10) != 0) && (param_1[0xc] != 0)) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    return;
  }
  (**(code **)(*param_1 + -0x10))();
  return;
}


