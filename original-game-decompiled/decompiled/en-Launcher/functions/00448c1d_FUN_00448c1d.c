
/* ==== FUN_00448c1d @ 00448c1d ==== 
 * signature: undefined __register FUN_00448c1d(int * param_1, int * param_2, char param_3)
 * body: 00448c1d-00448d3c
 */

void FUN_00448c1d(int *param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403604(param_2,(int)&PTR_FUN_004426ec);
  if ((char)uVar1 != '\0') {
    if ((param_3 == '\0') || ((char)param_1[0x2a] == '\0')) {
      *(undefined1 *)(param_1 + 0x2a) = *(undefined1 *)((int)param_2 + 0x95);
    }
    if ((param_3 == '\0') || (param_1[0xc] == 0)) {
      FUN_00448490(param_1,(uint *)param_2[0x19]);
    }
    if ((param_3 == '\0') || ((char)param_1[0xe] == '\0')) {
      FUN_00448500((int)param_1,*(byte *)((int)param_2 + 0x69));
    }
    if ((param_3 == '\0') || (*(char *)((int)param_1 + 0x39) == '\x01')) {
      FUN_00448554(param_1,*(byte *)((int)param_2 + 0x6a));
    }
    if ((param_3 == '\0') || (param_1[0x15] == 0)) {
      param_1[0x15] = param_2[0x1d];
    }
    if ((param_3 == '\0') || (param_1[0x16] == 0)) {
      FUN_0040421c(param_1 + 0x16,(undefined4 *)param_2[0x1f]);
    }
    if ((*(char *)((int)param_1 + 0x3d) != '\0') &&
       ((param_3 == '\0' || (*(char *)((int)param_1 + 0x3f) == '\0')))) {
      FUN_004485cc((int)param_1,*(byte *)(param_2 + 0x1b));
    }
    if ((param_3 == '\0') || (param_1[0x10] == -1)) {
      FUN_00448680(param_1,param_2[0x20]);
    }
    if ((param_3 == '\0') || ((short)param_1[0x18] == 0)) {
      FUN_0044865c(param_1,(short)param_2[0x21]);
    }
    if ((param_3 == '\0') || (*(char *)((int)param_1 + 0x3e) == '\x01')) {
      FUN_00448670(param_1,*(char *)((int)param_2 + 0x86));
    }
    if ((param_3 == '\0') || (*(short *)((int)param_1 + 0x8a) == 0)) {
      param_1[0x22] = param_2[0x10];
      param_1[0x23] = param_2[0x11];
    }
  }
  return;
}


