
/* ==== FUN_00437bd6 @ 00437bd6 ==== 
 * signature: undefined4 __register FUN_00437bd6(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00437bd6-00437bd7
 */

undefined4 FUN_00437bd6(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(char *)((int)param_1 + 0x5b) == '\x05') {
    uVar2 = CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  else {
    uStack_10 = *param_2;
    uStack_c = *param_3;
    uVar2 = (**(code **)(*param_1 + 0x34))(param_1,&uStack_10,&uStack_c);
    bVar1 = *(byte *)((int)param_1 + 0x5b);
    if ((bVar1 == 0) || ((byte)(bVar1 - 3) < 2)) {
      *param_2 = uStack_10;
    }
    if (bVar1 < 3) {
      *param_3 = uStack_c;
    }
  }
  return uVar2;
}


