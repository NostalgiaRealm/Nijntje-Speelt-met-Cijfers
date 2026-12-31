
/* ==== FUN_004301d8 @ 004301d8 ==== 
 * signature: undefined __register FUN_004301d8(int * param_1)
 * body: 004301d8-004302d3
 */

void FUN_004301d8(int *param_1)

{
  uint uVar1;
  int dy;
  int *piVar2;
  byte bVar3;
  int aiStackY_1818 [1524];
  tagRECT tStack_3c;
  LONG LStack_2c;
  int aiStack_28 [3];
  RECT local_1c;
  
  bVar3 = 0;
  piVar2 = (int *)param_1[0x58];
  uVar1 = FUN_004303f8((int)param_1);
  if ((char)uVar1 == '\0') {
    FUN_0042115c((int *)piVar2[5],param_1[0x1c]);
    FUN_00421278((int *)piVar2[5],'\0');
    (**(code **)(*param_1 + 0x44))(param_1,&local_1c);
    FUN_00421500(piVar2,&local_1c);
  }
  FUN_00421278((int *)piVar2[5],'\x01');
  (**(code **)(*param_1 + 0x44))(param_1,&tStack_3c);
  uVar1 = (uint)(ushort)(*(ushort *)(&DAT_00482ac0 + (uint)*(byte *)((int)param_1 + 0x16f) * 2) |
                         0x40 | *(ushort *)(&DAT_00482ab8 + (uint)*(byte *)(param_1 + 0x5b) * 2));
  if (*(char *)((int)param_1 + 0x16e) != '\0') {
    LStack_2c = tStack_3c.left;
    piVar2 = (int *)((int)&tStack_3c + (uint)bVar3 * -8 + (uint)bVar3 * -8 + 8);
    aiStack_28[(uint)bVar3 * -2] = *(int *)((int)&tStack_3c + (uint)bVar3 * -8 + 4);
    aiStack_28[(uint)bVar3 * -2 + (uint)bVar3 * -2 + 1] = *piVar2;
    (aiStack_28 + (uint)bVar3 * -2 + (uint)bVar3 * -2 + 1)[(uint)bVar3 * -2 + 1] =
         piVar2[(uint)bVar3 * -2 + 1];
    FUN_00403674(param_1,&LStack_2c,uVar1 | 0x400);
    if (*(char *)((int)param_1 + 0x16e) == '\x02') {
      OffsetRect(&tStack_3c,0,param_1[0x13] - aiStack_28[2]);
    }
    else {
      dy = param_1[0x13] - aiStack_28[2] >> 1;
      if (dy < 0) {
        dy = dy + (uint)((param_1[0x13] - aiStack_28[2] & 1U) != 0);
      }
      OffsetRect(&tStack_3c,0,dy);
    }
  }
  FUN_00403674(param_1,&tStack_3c,uVar1);
  return;
}


