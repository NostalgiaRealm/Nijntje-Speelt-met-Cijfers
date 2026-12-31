
/* ==== FUN_004729ac @ 004729ac ==== 
 * signature: undefined __register FUN_004729ac(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004729ac-004729fe
 */

void FUN_004729ac(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 auStack_1800 [1524];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  bVar3 = 0;
  local_24 = *param_4;
  uStack_20 = param_4[1];
  uStack_1c = param_4[2];
  uStack_18 = param_4[3];
  local_14 = *param_3;
  uStack_10 = param_3[1];
  uStack_c = param_3[2];
  uStack_8 = param_3[3];
  puVar1 = (undefined4 *)FUN_004026dc(0x24);
  *puVar1 = param_2;
  puVar2 = puVar1 + (uint)bVar3 * -2 + 2;
  puVar1[1] = local_14;
  *puVar2 = *(undefined4 *)((int)&stack0xfffffff0 + (uint)bVar3 * -8);
  puVar2[(uint)bVar3 * -2 + 1] =
       *(undefined4 *)((int)&stack0xfffffff4 + (uint)bVar3 * -8 + (uint)bVar3 * -8);
  (puVar2 + (uint)bVar3 * -2 + 1)[(uint)bVar3 * -2 + 1] =
       ((undefined4 *)((int)&stack0xfffffff4 + (uint)bVar3 * -8 + (uint)bVar3 * -8))
       [(uint)bVar3 * -2 + 1];
  puVar2 = puVar1 + (uint)bVar3 * -2 + 6;
  puVar1[5] = local_24;
  *puVar2 = *(undefined4 *)((int)&stack0xffffffe0 + (uint)bVar3 * -8);
  puVar2[(uint)bVar3 * -2 + 1] =
       *(undefined4 *)((int)&stack0xffffffe4 + (uint)bVar3 * -8 + (uint)bVar3 * -8);
  (puVar2 + (uint)bVar3 * -2 + 1)[(uint)bVar3 * -2 + 1] =
       ((undefined4 *)((int)&stack0xffffffe4 + (uint)bVar3 * -8 + (uint)bVar3 * -8))
       [(uint)bVar3 * -2 + 1];
  FUN_004178b4(*(int **)(param_1 + 4),(int)puVar1);
  return;
}


