
/* ==== FUN_00402014 @ 00402014 ==== 
 * signature: uint * __register FUN_00402014(uint param_1)
 * body: 00402014-00402107
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00402014(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_00484618, puVar2 = DAT_00484610, (int)DAT_00484610[2] < (int)param_1 &&
         (uVar4 = DAT_00484618[2], puVar2 = DAT_00484618, (int)uVar4 < (int)param_1))) {
    DAT_00484618[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_00484618[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_00484618) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_00401fe8(param_1), puVar1 = DAT_00484618, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_00401f88(param_1);
    puVar2 = DAT_00484620;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_0048461c) {
      DAT_0048461c = DAT_0048461c - param_1;
      if (DAT_0048461c < 0xc) {
        param_1 = param_1 + DAT_0048461c;
        DAT_0048461c = 0;
      }
      DAT_00484620 = (uint *)((int)DAT_00484620 + param_1);
      *puVar2 = param_1 | 2;
      _DAT_004845b4 = _DAT_004845b4 + 1;
      _DAT_004845b8 = _DAT_004845b8 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_00484618 = puVar1;
  FUN_00401bc0((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_00484618) {
      DAT_00484618 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401e28((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_004845b4 = _DAT_004845b4 + 1;
  _DAT_004845b8 = _DAT_004845b8 + (uVar4 - 4);
  return puVar2 + 1;
}


