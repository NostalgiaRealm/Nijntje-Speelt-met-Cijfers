
/* ==== FUN_00472ae8 @ 00472ae8 ==== 
 * signature: undefined __register FUN_00472ae8(int param_1, int param_2, undefined4 * param_3)
 * body: 00472ae8-00472b01
 */

void FUN_00472ae8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  iVar1 = FUN_00417a10(*(undefined4 **)(param_1 + 4),param_2);
  puVar4 = param_3 + (uint)bVar5 * -2 + 1;
  puVar2 = (undefined4 *)(iVar1 + 0x18 + (uint)bVar5 * -8);
  *param_3 = *(undefined4 *)(iVar1 + 0x14);
  puVar3 = puVar2 + (uint)bVar5 * -2 + 1;
  *puVar4 = *puVar2;
  puVar4[(uint)bVar5 * -2 + 1] = *puVar3;
  (puVar4 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1] = puVar3[(uint)bVar5 * -2 + 1];
  return;
}


