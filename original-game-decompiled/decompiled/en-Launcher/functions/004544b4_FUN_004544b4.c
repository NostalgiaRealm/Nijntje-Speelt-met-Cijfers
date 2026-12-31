
/* ==== FUN_004544b4 @ 004544b4 ==== 
 * signature: uint __register FUN_004544b4(int param_1, int param_2, char param_3)
 * body: 004544b4-00454512
 */

uint FUN_004544b4(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_3 == '\x01') {
    uVar1 = (uint)(*(int *)(param_1 + 0x44) < *(int *)(param_2 + 0x44));
  }
  else if (param_3 == '\x02') {
    iVar2 = *(int *)(param_2 + 0x44) + *(int *)(param_2 + 0x4c);
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),
                     iVar2 < *(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x4c));
  }
  else if (param_3 == '\x03') {
    uVar1 = (uint)(*(int *)(param_1 + 0x40) < *(int *)(param_2 + 0x40));
  }
  else if (param_3 == '\x04') {
    iVar2 = *(int *)(param_2 + 0x40) + *(int *)(param_2 + 0x48);
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),
                     iVar2 < *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x48));
  }
  return uVar1;
}


