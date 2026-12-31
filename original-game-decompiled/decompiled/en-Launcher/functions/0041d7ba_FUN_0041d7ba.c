
/* ==== FUN_0041d7ba @ 0041d7ba ==== 
 * signature: undefined __register FUN_0041d7ba(int * param_1)
 * body: 0041d7ba-0041d7bb
 */

void FUN_0041d7ba(int *param_1)

{
  int *piVar1;
  
  while ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    piVar1 = (int *)FUN_00417af8((undefined4 *)param_1[4]);
    if (((*(byte *)((int)piVar1 + 0x1d) & 1) == 0) && ((*(ushort *)(param_1 + 7) & 0x210) != 0x210))
    {
      FUN_0041d704((int)param_1,(int)piVar1);
    }
    else {
      FUN_0041d784(param_1,(int)piVar1);
    }
    (**(code **)(*piVar1 + -4))(piVar1,1);
  }
  return;
}


