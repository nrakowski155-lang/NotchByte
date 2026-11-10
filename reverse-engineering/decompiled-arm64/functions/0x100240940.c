// rea decompile_all
// name: FUN_100240940
// address: 0x100240940
// body: available
// range: 0x100240940-0x100240d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100240940(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  StaticString file;
  __uint64 line;
  undefined8 uVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  _StringGuts _Var13;
  char *pcVar14;
  void *pvVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar16;
  long extraout_x12;
  code *pcVar17;
  undefined *puVar18;
  long lVar19;
  String SVar20;
  String SVar21;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  long local_c0 [3];
  void *local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  StaticString local_70;
  __uint64 local_68;
  
  uVar6 = 0xff;
  local_90 = param_2;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,0x10068af34,&TargetProtocolRequirement_10068af44);
  lVar7 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar6,0x10068af34,&TargetProtocolRequirement_10068af3c);
  pvVar8 = (void *)0x0;
  FUN_10023cd14(0,uVar6,lVar7);
  local_c0[2] = *(long *)((long)pvVar8 + -8);
  local_a8 = pvVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(local_c0[2] + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_c0[1] = (long)local_c0 - extraout_x8;
  FUN_10023d9bc(0,uVar6,lVar7);
  local_88 = *(long *)(lVar9 + -8);
  local_98 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar16 = ((long)local_c0 - extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_c0[0] = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar16 - extraout_x12;
  local_a0 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  puVar18 = (undefined *)(lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  lVar10 = 0;
  FUN_100240934(0,param_3,param_4);
  local_80 = *(long *)(lVar10 + -8);
  lVar9 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar19 = (long)puVar18 - extraout_x8_02;
  iVar2 = *(int *)(lVar9 + 0x28);
  uVar11 = 0;
  _swift_getAssociatedTypeWitness(0,lVar7,uVar6,0x10068b040,&TargetProtocolRequirement_10068b070);
  _swift_getAssociatedConformanceWitness
            (lVar7,uVar6,uVar11,0x10068b040,&TargetProtocolRequirement_10068b058);
  uVar6 = uVar11;
  (**(code **)(lVar7 + 0x10))(uVar11,lVar7);
  *(char *)(lVar19 + iVar2) = (char)uVar6;
  lVar4 = local_98;
  lVar3 = local_a0;
  puVar1 = (undefined8 *)(lVar19 + *(int *)(lVar10 + 0x2c));
  (**(code **)(lVar7 + 8))();
  *puVar1 = uVar11;
  puVar1[1] = lVar7;
  uVar6 = local_90;
  (**(code **)(lVar3 + 0x10))(puVar18,local_90,param_3);
  lVar12 = lVar16;
  _swift_dynamicCast(lVar16,puVar18,param_3,lVar4,0);
  lVar5 = local_88;
  pvVar8 = local_a8;
  lVar9 = local_c0[1];
  lVar7 = local_c0[0];
  if ((int)lVar12 == 0) {
    lVar7 = local_c0[1];
    _Var13.unknown = puVar18;
    pvVar15 = local_a8;
    _swift_dynamicCast(local_c0[1],puVar18,param_3,local_a8,0);
    if ((int)lVar7 == 0) {
      local_70.unknown = (undefined *)0x0;
      local_68 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x17,_Var13);
      _swift_bridgeObjectRelease(local_68);
      local_70.unknown = (undefined *)0xd000000000000015;
      local_68 = 0x80000001005a9e30;
      pcVar14 = (char *)0x0;
      _swift_getDynamicType(uVar6,param_3);
      SVar20 = Swift::__typeName(SUB81(uVar6,0));
      SVar21.bridgeObject = pvVar15;
      SVar21.str = pcVar14;
      Swift::String::append(SVar20,SVar21);
      _swift_bridgeObjectRelease(SVar20.bridgeObject);
      line = local_68;
      file.unknown = local_70.unknown;
      *(undefined4 *)(lVar19 + -8) = 0;
      *(undefined8 *)(lVar19 + -0x10) = 0x13;
      SVar20.bridgeObject = (void *)0x2;
      SVar20.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar20,file,line,0x5a9e30);
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x100240d38);
      (*pcVar17)();
    }
    (**(code **)(local_c0[2] + 0x20))(lVar19 + *(int *)(lVar10 + 0x24),lVar9,pvVar8);
    (**(code **)(lVar5 + 0x38))(lVar19,1,1,lVar4);
  }
  else {
    (**(code **)(local_88 + 0x20))(local_c0[0],lVar16,lVar4);
    (**(code **)(lVar5 + 0x10))(lVar19,lVar7,lVar4);
    (**(code **)(lVar5 + 0x38))(lVar19,0,1,lVar4);
    FUN_10023c484(lVar19 + *(int *)(lVar10 + 0x24),lVar4);
    (**(code **)(lVar5 + 8))(lVar7,lVar4);
  }
  pcVar17 = *(code **)(lVar3 + 8);
  (*pcVar17)(puVar18,param_3);
  (**(code **)(local_80 + 0x20))(local_78,lVar19,lVar10);
  (*pcVar17)(uVar6,param_3);
  return;
}

