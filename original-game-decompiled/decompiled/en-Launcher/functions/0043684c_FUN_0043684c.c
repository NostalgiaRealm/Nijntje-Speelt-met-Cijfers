
/* ==== FUN_0043684c @ 0043684c ==== 
 * signature: undefined __register FUN_0043684c(int * param_1, int param_2, int param_3)
 * body: 0043684c-004369ec
 */

/* WARNING: Removing unreachable block (ram,0x0043692a) */

void FUN_0043684c(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_2 != param_3) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
      bVar3 = 0x1f;
    }
    else {
      bVar3 = *(byte *)(param_1 + 0x26);
    }
    if ((bVar3 & 1) == 0) {
      iVar2 = param_1[0x10];
    }
    else {
      iVar2 = MulDiv(param_1[0x10],param_2,param_3);
    }
    if ((bVar3 & 2) == 0) {
      local_1c = param_1[0x11];
    }
    else {
      local_1c = MulDiv(param_1[0x11],param_2,param_3);
    }
    if (((bVar3 & 4) == 0) || ((*(byte *)((int)param_1 + 0x51) & 1) != 0)) {
      local_18 = param_1[0x12];
    }
    else if ((bVar3 & 1) == 0) {
      local_18 = MulDiv(param_1[0x12],param_2,param_3);
    }
    else {
      local_18 = MulDiv(param_1[0x10] + param_1[0x12],param_2,param_3);
      local_18 = local_18 - iVar2;
    }
    if (((bVar3 & 8) == 0) || ((*(byte *)((int)param_1 + 0x51) & 2) != 0)) {
      local_14 = param_1[0x13];
    }
    else {
      local_14 = MulDiv(param_1[0x11] + param_1[0x13],param_2,param_3);
      local_14 = local_14 - local_1c;
    }
    (**(code **)(*param_1 + 0x84))(param_1,iVar2,local_1c,local_14,local_18);
    if ((bVar3 & 5) != 0) {
      iVar2 = MulDiv(param_1[0x24],param_2,local_14);
      param_1[0x24] = iVar2;
    }
    if ((bVar3 & 10) != 0) {
      iVar2 = MulDiv(param_1[0x25],param_2,local_14);
      param_1[0x25] = iVar2;
    }
    if ((*(char *)((int)param_1 + 0x59) == '\0') && ((bVar3 & 0x10) != 0)) {
      piVar1 = (int *)param_1[0x1a];
      iVar2 = FUN_00420c14((int)piVar1);
      iVar2 = MulDiv(iVar2,param_2,local_14);
      FUN_00420c30(piVar1,iVar2);
    }
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}


