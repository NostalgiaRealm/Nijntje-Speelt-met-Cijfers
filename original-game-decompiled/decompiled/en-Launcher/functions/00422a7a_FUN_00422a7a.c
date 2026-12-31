
/* ==== FUN_00422a7a @ 00422a7a ==== 
 * signature: undefined __register FUN_00422a7a(HANDLE param_1, uint * param_2, uint param_3)
 * body: 00422a7a-00422a7b
 */

void FUN_00422a7a(HANDLE param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 auStack_60 [4];
  uint uStack_5c;
  uint uStack_58;
  short sStack_50;
  short sStack_4e;
  uint auStack_48 [15];
  
  auStack_48[0] = 0;
  iVar1 = GetObjectA(param_1,0x54,auStack_60);
  if (iVar1 == 0) {
    FUN_00421bfc();
  }
  else if ((iVar1 < 0x40) || (auStack_48[0] < 0x28)) {
    FUN_00402e8c(param_2,0x28,0);
    *param_2 = 0x28;
    param_2[1] = uStack_5c;
    param_2[2] = uStack_58;
  }
  else {
    puVar3 = auStack_48;
    puVar4 = param_2;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  if (param_3 == 2) {
    *(undefined2 *)((int)param_2 + 0xe) = 1;
  }
  else if (param_3 - 3 < 0xe) {
    *(undefined2 *)((int)param_2 + 0xe) = 4;
    param_2[8] = param_3;
  }
  else if (param_3 - 0x11 < 0xf0) {
    *(undefined2 *)((int)param_2 + 0xe) = 8;
    param_2[8] = param_3;
  }
  else {
    *(short *)((int)param_2 + 0xe) = sStack_4e * sStack_50;
  }
  *(undefined2 *)(param_2 + 3) = 1;
  if (param_2[8] < param_2[9]) {
    param_2[9] = param_2[8];
  }
  if (param_2[5] == 0) {
    iVar1 = FUN_00421eac(param_2[1],(uint)*(ushort *)((int)param_2 + 0xe),0x20);
    uVar2 = (int)param_2[2] >> 0x1f;
    param_2[5] = iVar1 * ((param_2[2] ^ uVar2) - uVar2);
  }
  return;
}


