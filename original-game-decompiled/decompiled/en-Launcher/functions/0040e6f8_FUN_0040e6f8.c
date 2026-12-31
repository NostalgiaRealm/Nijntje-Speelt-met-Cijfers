
/* ==== FUN_0040e6f8 @ 0040e6f8 ==== 
 * signature: undefined __register FUN_0040e6f8(void)
 * body: 0040e6f8-0040e8ef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e6f8(void)

{
  undefined4 extraout_ECX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  
  puVar1 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  puVar5 = &stack0xfffffffc;
  puVar6 = &stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  puVar8 = &stack0xfffffffc;
  puVar9 = &stack0xfffffffc;
  puVar10 = &stack0xfffffffc;
  puVar11 = &stack0xfffffffc;
  puVar12 = &stack0xfffffffc;
  puVar13 = &stack0xfffffffc;
  puVar14 = &stack0xfffffffc;
  puVar15 = &stack0xfffffffc;
  puVar16 = &stack0xfffffffc;
  puVar17 = &stack0xfffffffc;
  puVar18 = &stack0xfffffffc;
  puVar19 = &stack0xfffffffc;
  puVar20 = &stack0xfffffffc;
  puVar21 = &stack0xfffffffc;
  GetModuleHandleA("oleaut32.dll");
  DAT_004847a4 = FUN_0040e6cc("VariantChangeTypeEx",FUN_0040e268,extraout_ECX,(int)&stack0xfffffffc)
  ;
  _DAT_004847a8 = FUN_0040e6cc("VarNeg",FUN_0040e298,puVar1,(int)&stack0xfffffffc);
  _DAT_004847ac = FUN_0040e6cc("VarNot",FUN_0040e298,puVar2,(int)&stack0xfffffffc);
  _DAT_004847b0 = FUN_0040e6cc("VarAdd",FUN_0040e2a4,puVar3,(int)&stack0xfffffffc);
  _DAT_004847b4 = FUN_0040e6cc("VarSub",FUN_0040e2a4,puVar4,(int)&stack0xfffffffc);
  _DAT_004847b8 = FUN_0040e6cc("VarMul",FUN_0040e2a4,puVar5,(int)&stack0xfffffffc);
  _DAT_004847bc = FUN_0040e6cc("VarDiv",FUN_0040e2a4,puVar6,(int)&stack0xfffffffc);
  _DAT_004847c0 = FUN_0040e6cc("VarIdiv",FUN_0040e2a4,puVar7,(int)&stack0xfffffffc);
  _DAT_004847c4 = FUN_0040e6cc("VarMod",FUN_0040e2a4,puVar8,(int)&stack0xfffffffc);
  _DAT_004847c8 = FUN_0040e6cc("VarAnd",FUN_0040e2a4,puVar9,(int)&stack0xfffffffc);
  _DAT_004847cc = FUN_0040e6cc("VarOr",FUN_0040e2a4,puVar10,(int)&stack0xfffffffc);
  _DAT_004847d0 = FUN_0040e6cc("VarXor",FUN_0040e2a4,puVar11,(int)&stack0xfffffffc);
  _DAT_004847d4 = FUN_0040e6cc("VarCmp",FUN_0040e2b0,puVar12,(int)&stack0xfffffffc);
  DAT_004847d8 = FUN_0040e6cc("VarI4FromStr",FUN_0040e2bc,puVar13,(int)&stack0xfffffffc);
  _DAT_004847dc = FUN_0040e6cc("VarR4FromStr",FUN_0040e328,puVar14,(int)&stack0xfffffffc);
  DAT_004847e0 = FUN_0040e6cc("VarR8FromStr",FUN_0040e394,puVar15,(int)&stack0xfffffffc);
  DAT_004847e4 = FUN_0040e6cc("VarDateFromStr",FUN_0040e400,puVar16,(int)&stack0xfffffffc);
  DAT_004847e8 = FUN_0040e6cc("VarCyFromStr",FUN_0040e46c,puVar17,(int)&stack0xfffffffc);
  DAT_004847ec = FUN_0040e6cc("VarBoolFromStr",FUN_0040e4d8,puVar18,(int)&stack0xfffffffc);
  DAT_004847f0 = FUN_0040e6cc("VarBstrFromCy",FUN_0040e558,puVar19,(int)&stack0xfffffffc);
  DAT_004847f4 = FUN_0040e6cc("VarBstrFromDate",FUN_0040e5c8,puVar20,(int)&stack0xfffffffc);
  DAT_004847f8 = FUN_0040e6cc("VarBstrFromBool",FUN_0040e638,puVar21,(int)&stack0xfffffffc);
  return;
}


