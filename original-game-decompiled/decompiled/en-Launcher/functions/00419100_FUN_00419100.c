
/* ==== FUN_00419100 @ 00419100 ==== 
 * signature: undefined __register FUN_00419100(int * param_1)
 * body: 00419100-0041913d
 */

void FUN_00419100(int *param_1)

{
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x84))();
    FUN_00404c9c((int *)param_1[4],"\x0e\vTStringItem\b",param_1[5]);
    param_1[5] = 0;
    (**(code **)(*param_1 + 0x28))(param_1,0);
    (**(code **)(*param_1 + 0x80))();
  }
  return;
}


