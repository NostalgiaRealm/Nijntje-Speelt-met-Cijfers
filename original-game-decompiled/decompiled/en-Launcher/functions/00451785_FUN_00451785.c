
/* ==== FUN_00451785 @ 00451785 ==== 
 * signature: undefined __register FUN_00451785(int * param_1)
 * body: 00451785-004517b6
 */

void FUN_00451785(int *param_1)

{
  FUN_0045173c(0xb000,(int *)param_1[0x88],param_1);
  if (*(short *)((int)param_1 + 0x28a) != 0) {
    (*(code *)param_1[0xa2])(param_1[0xa3],param_1);
  }
  return;
}


