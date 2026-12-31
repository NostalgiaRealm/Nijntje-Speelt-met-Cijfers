
/* ==== FUN_00437b02 @ 00437b02 ==== 
 * signature: char __register FUN_00437b02(int * param_1, int * param_2)
 * body: 00437b02-00437b03
 */

char FUN_00437b02(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 auStack_1c [4];
  
  iStack_2c = *param_2;
  iStack_28 = param_2[1];
  iStack_24 = param_2[2];
  iStack_20 = param_2[3];
  if ((int *)param_1[0x28] != (int *)0x0) {
    cVar1 = FUN_00403674((int *)param_1[0x28],0,param_1);
    if (cVar1 == '\0') {
      cVar1 = '\0';
      goto LAB_00437b38;
    }
  }
  cVar1 = '\x01';
LAB_00437b38:
  if (cVar1 != '\0') {
    piVar2 = FUN_00438988(param_1,&iStack_2c);
    if (piVar2 == (int *)0x0) {
      FUN_00403674(param_1,0,&iStack_2c);
    }
    else {
      uVar3 = FUN_00436688(piVar2);
      puVar5 = auStack_1c;
      uVar4 = FUN_00436644(piVar2);
      FUN_004165dc(0,0,uVar4,puVar5,uVar3);
      FUN_00403674(param_1,piVar2,auStack_1c);
    }
  }
  return cVar1;
}


