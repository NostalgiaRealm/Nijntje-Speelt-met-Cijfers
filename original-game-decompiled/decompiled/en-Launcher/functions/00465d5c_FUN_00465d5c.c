
/* ==== FUN_00465d5c @ 00465d5c ==== 
 * signature: char __register FUN_00465d5c(int * param_1, int param_2)
 * body: 00465d5c-00465e3c
 */

char FUN_00465d5c(int *param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int *piStack_14;
  
  puVar2 = (ushort *)param_1[param_2 + 0x11];
  if (puVar2 == (ushort *)0x0) {
    iVar5 = *param_1;
    *(undefined4 *)(iVar5 + 0x14) = 0x34;
    *(int *)(iVar5 + 0x18) = param_2;
    (**(code **)*param_1)();
  }
  cVar6 = '\0';
  iVar5 = 0;
  puVar3 = puVar2;
  do {
    if (0xff < *puVar3) {
      cVar6 = '\x01';
    }
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar5 < 0x40);
  if (*(int *)(puVar2 + 0x40) == 0) {
    FUN_00465d10(param_1,0xdb);
    if (cVar6 == '\0') {
      uVar4 = 0x43;
    }
    else {
      uVar4 = 0x83;
    }
    FUN_00465d30(param_1,uVar4);
    FUN_00465ce0(param_1,cVar6 * '\x10' + (char)param_2);
    piStack_14 = &DAT_004831a0;
    iVar5 = 0;
    do {
      uVar1 = puVar2[*piStack_14];
      if (cVar6 != '\0') {
        FUN_00465ce0(param_1,(char)(uVar1 >> 8));
      }
      FUN_00465ce0(param_1,(char)uVar1);
      iVar5 = iVar5 + 1;
      piStack_14 = piStack_14 + 1;
    } while (iVar5 < 0x40);
    puVar2[0x40] = 1;
    puVar2[0x41] = 0;
  }
  return cVar6;
}


