
/* ==== FUN_00432daa @ 00432daa ==== 
 * signature: undefined __register FUN_00432daa(byte * param_1, char * param_2, char * param_3, undefined8 param_4)
 * body: 00432daa-00432db0
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00432f30) overlaps instruction at (ram,0x00432f2f)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x0043303d) */
/* WARNING: Removing unreachable block (ram,0x00433047) */
/* WARNING: Removing unreachable block (ram,0x00432e57) */
/* WARNING: Removing unreachable block (ram,0x00432e59) */
/* WARNING: Removing unreachable block (ram,0x00432def) */
/* WARNING: Removing unreachable block (ram,0x00432e5b) */
/* WARNING: Removing unreachable block (ram,0x00432f0b) */
/* WARNING: Removing unreachable block (ram,0x00432e9b) */
/* WARNING: Removing unreachable block (ram,0x00432ebc) */
/* WARNING: Removing unreachable block (ram,0x00432ebf) */
/* WARNING: Removing unreachable block (ram,0x00432ec2) */
/* WARNING: Removing unreachable block (ram,0x00432ec8) */
/* WARNING: Removing unreachable block (ram,0x00432f4b) */
/* WARNING: Removing unreachable block (ram,0x00432ee6) */
/* WARNING: Removing unreachable block (ram,0x00432f5c) */
/* WARNING: Removing unreachable block (ram,0x00432ee8) */
/* WARNING: Removing unreachable block (ram,0x00432f07) */
/* WARNING: Removing unreachable block (ram,0x00432f26) */
/* WARNING: Removing unreachable block (ram,0x00432f25) */
/* WARNING: Removing unreachable block (ram,0x00432f36) */
/* WARNING: Removing unreachable block (ram,0x00432f52) */
/* WARNING: Removing unreachable block (ram,0x00432f30) */

void FUN_00432daa(byte *param_1,char *param_2,char *param_3,undefined8 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  byte *pbVar9;
  byte bVar10;
  char extraout_CL;
  undefined2 uVar11;
  int extraout_EDX;
  char *unaff_EBX;
  char *pcVar12;
  ushort *puVar13;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  bVar10 = (byte)param_3;
  *unaff_EBX = *unaff_EBX + bVar10;
  bVar1 = *param_1;
  *param_1 = *param_1 + bVar10;
  pcVar12 = unaff_EBX + 1;
  uVar11 = SUB42(param_2,0);
  out(*unaff_ESI,uVar11);
  pcVar8 = (char *)((int)unaff_ESI + 5);
  out(*(undefined1 *)(unaff_ESI + 1),uVar11);
  cVar5 = (char)((uint)pcVar12 >> 8);
  if (pcVar12 == (char *)0x0) {
    *param_1 = *param_1 + (char)param_1;
    param_1[-0x80000000] = param_1[-0x80000000] + (char)param_1;
    pbVar9 = param_1 + 0x65480600;
    *pbVar9 = *pbVar9;
    cVar5 = (char)pbVar9;
    *param_3 = *param_3 + cVar5;
    *pbVar9 = *pbVar9 + cVar5;
    *pbVar9 = *pbVar9 + cVar5;
    *pbVar9 = *pbVar9 + cVar5;
    *pbVar9 = *pbVar9;
    *pbVar9 = *pbVar9 + cVar5;
    *pcVar8 = *pcVar8 + cVar5;
                    /* WARNING: Could not recover jumptable at 0x00432ec9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + -0x1ab7b69b))();
    return;
  }
  out(*(undefined4 *)pcVar8,uVar11);
  uVar2 = in(uVar11);
  *unaff_EDI = uVar2;
  if (CARRY1(bVar1,bVar10)) {
    param_1[(int)param_2] = param_1[(int)param_2] + cVar5;
    param_1 = param_1 + 1;
    *param_1 = *param_1 + (char)param_1;
    pcVar12 = (char *)CONCAT22((short)((uint)pcVar12 >> 0x10),CONCAT11(cVar5 * '\x02',(char)pcVar12)
                              );
  }
  pcVar8 = (char *)CONCAT31((int3)((uint)param_1 >> 8),99);
  puVar13 = (ushort *)(pcVar12 + 1);
  *param_3 = *param_3 + 'c';
  *pcVar8 = *pcVar8 + 'c';
  *pcVar8 = *pcVar8 + 'c';
  *pcVar8 = *pcVar8 + 'c';
  *pcVar8 = *pcVar8;
  pbVar9 = (byte *)(pcVar8 + 0x4c040002);
  bVar1 = *pbVar9;
  *pbVar9 = *pbVar9 + 99;
  if (*pbVar9 != 0) {
    *pcVar8 = *pcVar8 + 'c' + (0x9c < bVar1);
    *pcVar8 = *pcVar8 + 'c';
    piVar6 = (int *)(*(code *)&stack0x00000001)();
    sVar4 = ((ushort)piVar6 & 3) - (*puVar13 & 3);
    *puVar13 = *puVar13 + (ushort)(0 < sVar4) * sVar4;
    *piVar6 = (int)(*piVar6 + (int)piVar6);
    cVar5 = (char)piVar6;
    *(char *)piVar6 = (char)*piVar6 + cVar5;
    *(char *)piVar6 = (char)*piVar6 + cVar5;
    *(char *)(piVar6 + -0x20000000) = (char)piVar6[-0x20000000] + cVar5;
    iVar3 = *piVar6;
    param_2 = (char *)(extraout_EDX + *(int *)(unaff_EDI + unaff_EBP * 2 + 0x71));
    piVar7 = (int *)((int)piVar6 + iVar3 + 1);
    *(char *)piVar7 = (char)*piVar7 + extraout_CL;
    puVar13 = (ushort *)
              CONCAT22((short)((uint)puVar13 >> 0x10),
                       CONCAT11((char)((uint)puVar13 >> 8) * '\x02',(char)puVar13));
    sVar4 = ((ushort)piVar7 & 3) - (*puVar13 & 3);
    *puVar13 = *puVar13 + (ushort)(0 < sVar4) * sVar4;
    *piVar7 = (int)(*piVar7 + (int)piVar7);
    cVar5 = (char)piVar7;
    *(char *)piVar7 = (char)*piVar7 + cVar5;
    *(char *)piVar7 = (char)*piVar7 + cVar5;
    pcVar8 = (char *)((int)piVar6 + iVar3 + -0x7fffffff);
    *pcVar8 = *pcVar8 + cVar5;
    pcVar8 = (char *)((int)piVar6 + iVar3 + 0x74646958);
  }
  *pcVar8 = *pcVar8 + (char)pcVar8;
                    /* WARNING: Could not recover jumptable at 0x00432e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)pcVar8)(pcVar8,param_2);
  return;
}


