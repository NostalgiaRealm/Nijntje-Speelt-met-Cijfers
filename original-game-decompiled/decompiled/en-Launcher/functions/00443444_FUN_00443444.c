
/* ==== FUN_00443444 @ 00443444 ==== 
 * signature: undefined __register FUN_00443444(int * param_1, uint * param_2)
 * body: 00443444-0044348f
 */

void FUN_00443444(int *param_1,uint *param_2)

{
  bool bVar1;
  undefined1 in_ZF;
  
  FUN_004045d4((uint *)param_1[2],(uint *)param_1[0x19]);
  if (((bool)in_ZF) && ((param_1[1] == 0 || ((*(byte *)(param_1[1] + 0x1c) & 1) == 0)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  FUN_0041dacc(param_1,param_2);
  if ((bVar1) && (*(int *)(param_1[0x14] + 8) == 0)) {
    FUN_00443024(param_1,param_2);
  }
  return;
}


