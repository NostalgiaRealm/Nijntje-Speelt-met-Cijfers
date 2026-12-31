
/* ==== FUN_0040243a @ 0040243a ==== 
 * signature: undefined4 __register FUN_0040243a(int param_1, int param_2)
 * body: 0040243a-0040243b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040243a(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_18;
  int iStack_14;
  
  uVar6 = param_2 + 7U & 0xfffffffc;
  if ((int)uVar6 < 0xc) {
    uVar6 = 0xc;
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar8 = *puVar5 & 0x7ffffffc;
  pbVar2 = (byte *)((int)puVar5 + uVar8);
  if (uVar8 == uVar6) {
    uVar3 = CONCAT31((int3)((uint)pbVar2 >> 8),1);
  }
  else {
    uVar7 = uVar6;
    if ((int)uVar6 < (int)uVar8) {
      uStack_18 = uVar8 - uVar6;
      if (pbVar2 == DAT_00484620) {
        DAT_00484620 = DAT_00484620 + -uStack_18;
        DAT_0048461c = DAT_0048461c + uStack_18;
        if (DAT_0048461c < 0xc) {
          DAT_00484620 = DAT_00484620 + uStack_18;
          DAT_0048461c = DAT_0048461c - uStack_18;
          uVar7 = uVar8;
        }
      }
      else {
        if ((*pbVar2 & 2) == 0) {
          uStack_18 = uStack_18 + *(int *)(pbVar2 + 8);
          FUN_00401bc0((int *)pbVar2);
        }
        uVar7 = uVar8;
        if (0xb < (int)uStack_18) {
          *(uint *)((int)puVar5 + uVar6) = uStack_18 | 2;
          FUN_00401c84((int)((uint *)((int)puVar5 + uVar6) + 1));
          uVar7 = uVar6;
        }
      }
LAB_004025f6:
      _DAT_004845b8 = _DAT_004845b8 + (uVar7 - uVar8);
      uVar6 = *puVar5;
      *puVar5 = uVar7 | uVar6 & 0x80000003;
      uVar3 = CONCAT31((int3)((uVar6 & 0x80000003) >> 8),1);
    }
    else {
      do {
        iStack_14 = uVar6 - uVar8;
        if ((byte *)((int)puVar5 + uVar8) == DAT_00484620) {
          if (iStack_14 <= DAT_0048461c) {
            DAT_0048461c = DAT_0048461c - iStack_14;
            DAT_00484620 = DAT_00484620 + iStack_14;
            if (DAT_0048461c < 0xc) {
              DAT_00484620 = DAT_00484620 + DAT_0048461c;
              uVar6 = uVar6 + DAT_0048461c;
              DAT_0048461c = 0;
            }
            _DAT_004845b8 = _DAT_004845b8 + (uVar6 - uVar8);
            uVar8 = *puVar5;
            *puVar5 = uVar6 | uVar8 & 0x80000003;
            return CONCAT31((int3)((uVar8 & 0x80000003) >> 8),1);
          }
          FUN_00401eb0();
        }
        puVar4 = (uint *)((int)puVar5 + uVar8);
        if ((*puVar4 & 2) == 0) {
          uVar1 = puVar4[2];
          if (iStack_14 <= (int)uVar1) {
            FUN_00401bc0((int *)puVar4);
            uVar1 = uVar1 - iStack_14;
            if ((int)uVar1 < 0xc) {
              puVar4 = (uint *)((int)puVar5 + uVar6 + uVar1);
              *puVar4 = *puVar4 & 0xfffffffe;
              uVar7 = uVar6 + uVar1;
            }
            else {
              FUN_00401e28((uint *)((int)puVar5 + uVar6),uVar1);
            }
            goto LAB_004025f6;
          }
          puVar4 = (uint *)((int)puVar4 + uVar1);
          iStack_14 = iStack_14 - uVar1;
        }
      } while (((*puVar4 & 0x80000000) != 0) &&
              (uVar3 = FUN_00401fb4((byte *)((*puVar4 & 0x7ffffffc) + (int)puVar4),iStack_14),
              (char)uVar3 != '\0'));
      uVar3 = 0;
    }
  }
  return uVar3;
}


