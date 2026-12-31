
/* ==== FUN_00417ee2 @ 00417ee2 ==== 
 * signature: undefined __register FUN_00417ee2(int param_1, uint param_2, char param_3)
 * body: 00417ee2-00417ee3
 */

void FUN_00417ee2(int param_1,uint param_2,char param_3)

{
  byte *pbVar1;
  int *piVar2;
  
  if (*(uint *)(param_1 + 4) <= param_2) {
    if ((int)param_2 < 0) {
      piVar2 = FUN_0040c13c((int *)&DAT_0041549c,'\x01',(undefined4 *)PTR_PTR_00483b20);
      FUN_00403c04((int)piVar2);
      return;
    }
    FUN_00417e40(param_1,param_2 + 1);
  }
  if (param_3 != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << (param_2 & 7);
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << (param_2 & 7));
  return;
}


