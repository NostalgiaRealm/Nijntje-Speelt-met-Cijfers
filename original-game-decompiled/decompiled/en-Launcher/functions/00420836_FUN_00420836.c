
/* ==== FUN_00420836 @ 00420836 ==== 
 * signature: undefined __register FUN_00420836(int param_1)
 * body: 00420836-00420851
 */

void FUN_00420836(int param_1)

{
  FUN_00420500(param_1);
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0xc))();
  }
  return;
}


