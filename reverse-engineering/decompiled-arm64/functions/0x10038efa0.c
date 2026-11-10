// rea decompile_all
// name: FUN_10038efa0
// address: 0x10038efa0
// body: available
// range: 0x10038efa0-0x10038f49b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_10038efa0(long param_1,_StringGuts param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  _StringGuts _Var9;
  long lVar10;
  long lVar11;
  String SVar12;
  String SVar13;
  String separator;
  String SVar14;
  String separator_00;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar10 = *(long *)(param_1 + 0x10);
  if (lVar10 == 0) {
    lVar10 = *(long *)(param_2.unknown + 0x10);
    _Var9.unknown = param_2.unknown;
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_d0 = (undefined *)0x0;
    uStack_c8 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x17,param_2);
    _swift_bridgeObjectRelease(uStack_c8);
    local_78 = 0xd000000000000014;
    uStack_70 = 0x80000001005bf5a0;
    local_80 = puVar8;
    _swift_bridgeObjectRetain(param_1);
    FUN_100335f80(0,lVar10,0);
    lVar11 = 0x20;
    while( true ) {
      puVar8 = local_80;
      lVar10 = lVar10 + -1;
      puVar5 = (undefined8 *)(param_1 + lVar11);
      uStack_108 = puVar5[3];
      uStack_110 = puVar5[2];
      uStack_a8 = puVar5[5];
      local_b0 = puVar5[4];
      uStack_f8 = puVar5[5];
      local_100 = puVar5[4];
      uStack_98 = puVar5[7];
      uStack_a0 = puVar5[6];
      uStack_c8 = puVar5[1];
      local_d0 = (undefined *)*puVar5;
      uStack_b8 = puVar5[3];
      uStack_c0 = puVar5[2];
      uStack_118 = puVar5[1];
      local_120 = *puVar5;
      uStack_e8 = puVar5[7];
      uStack_f0 = puVar5[6];
      local_90 = *(undefined1 *)(puVar5 + 8);
      local_e0 = *(undefined1 *)(puVar5 + 8);
      FUN_10033aa7c(&local_d0,FUN_1003415b4);
      SVar12 = Swift::String::_init(&local_120,&DAT_100733c30);
      uVar1 = *(ulong *)(puVar8 + 0x10);
      local_80 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar1) {
        FUN_100335f80(1 < *(ulong *)(puVar8 + 0x18),uVar1 + 1,1);
      }
      puVar8 = local_80;
      *(ulong *)(local_80 + 0x10) = uVar1 + 1;
      *(String *)(local_80 + uVar1 * 0x10 + 0x20) = SVar12;
      if (lVar10 == 0) break;
      lVar11 = lVar11 + 0x48;
    }
    _swift_bridgeObjectRelease(param_1);
    pcVar4 = &DAT_100773e58;
    local_d0 = puVar8;
    FUN_1001be828();
    puVar5 = &DAT_100773e60;
    FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                  PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
    SVar12.bridgeObject = (void *)0xe200000000000000;
    SVar12.str = (char *)0x202c;
    SVar12 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar12);
    _swift_bridgeObjectRelease(puVar8);
    SVar15.bridgeObject = puVar5;
    SVar15.str = pcVar4;
    Swift::String::append(SVar12,SVar15);
    _swift_bridgeObjectRelease(SVar12.bridgeObject);
    SVar13.bridgeObject = (void *)0xe100000000000000;
    SVar13.str = (char *)0x5d;
    SVar16.bridgeObject = puVar5;
    SVar16.str = pcVar4;
    Swift::String::append(SVar13,SVar16);
    uVar3 = uStack_70;
    uVar2 = local_78;
    puVar6 = (undefined *)0x0;
    _Var9.unknown = (undefined *)0x1;
    FUN_100334fe0(0,1,1,PTR___swiftEmptyArrayStorage_1007028e8);
    uVar1 = *(ulong *)(puVar6 + 0x10);
    puVar7 = (undefined *)(uVar1 + 1);
    puVar8 = puVar6;
    if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
      puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
      _Var9.unknown = puVar7;
      FUN_100334fe0(puVar8,puVar7,1,puVar6);
    }
    *(undefined **)(puVar8 + 0x10) = puVar7;
    *(undefined8 *)(puVar8 + uVar1 * 0x10 + 0x20) = uVar2;
    *(undefined8 *)(puVar8 + uVar1 * 0x10 + 0x28) = uVar3;
    lVar10 = *(long *)(param_2.unknown + 0x10);
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  PTR___swiftEmptyArrayStorage_1007028e8 = puVar7;
  if (lVar10 != 0) {
    local_d0 = (undefined *)0x0;
    uStack_c8 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x16,_Var9);
    _swift_bridgeObjectRelease(uStack_c8);
    local_78 = 0xd000000000000013;
    uStack_70 = 0x80000001005bf580;
    local_80 = puVar7;
    _swift_bridgeObjectRetain(param_2.unknown);
    FUN_100335f80(0,lVar10,0);
    lVar11 = 0x20;
    while( true ) {
      puVar7 = local_80;
      lVar10 = lVar10 + -1;
      puVar5 = (undefined8 *)(param_2.unknown + lVar11);
      uStack_108 = puVar5[3];
      uStack_110 = puVar5[2];
      uStack_a8 = puVar5[5];
      local_b0 = puVar5[4];
      uStack_f8 = puVar5[5];
      local_100 = puVar5[4];
      uStack_98 = puVar5[7];
      uStack_a0 = puVar5[6];
      uStack_c8 = puVar5[1];
      local_d0 = (undefined *)*puVar5;
      uStack_b8 = puVar5[3];
      uStack_c0 = puVar5[2];
      uStack_118 = puVar5[1];
      local_120 = *puVar5;
      uStack_e8 = puVar5[7];
      uStack_f0 = puVar5[6];
      local_90 = *(undefined1 *)(puVar5 + 8);
      local_e0 = *(undefined1 *)(puVar5 + 8);
      FUN_10033aa7c(&local_d0,FUN_1003415b4);
      SVar12 = Swift::String::_init(&local_120,&DAT_100733c30);
      uVar1 = *(ulong *)(puVar7 + 0x10);
      local_80 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
        FUN_100335f80(1 < *(ulong *)(puVar7 + 0x18),uVar1 + 1,1);
      }
      puVar7 = local_80;
      *(ulong *)(local_80 + 0x10) = uVar1 + 1;
      *(String *)(local_80 + uVar1 * 0x10 + 0x20) = SVar12;
      if (lVar10 == 0) break;
      lVar11 = lVar11 + 0x48;
    }
    _swift_bridgeObjectRelease(param_2.unknown);
    pcVar4 = &DAT_100773e58;
    local_d0 = puVar7;
    FUN_1001be828();
    puVar5 = &DAT_100773e60;
    FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                  PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
    separator.bridgeObject = (void *)0xe200000000000000;
    separator.str = (char *)0x202c;
    SVar12 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
    _swift_bridgeObjectRelease(puVar7);
    SVar17.bridgeObject = puVar5;
    SVar17.str = pcVar4;
    Swift::String::append(SVar12,SVar17);
    _swift_bridgeObjectRelease(SVar12.bridgeObject);
    SVar14.bridgeObject = (void *)0xe100000000000000;
    SVar14.str = (char *)0x5d;
    SVar18.bridgeObject = puVar5;
    SVar18.str = pcVar4;
    Swift::String::append(SVar14,SVar18);
    uVar3 = uStack_70;
    uVar2 = local_78;
    puVar7 = puVar8;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar6 = puVar8;
    if (((ulong)puVar7 & 1) == 0) {
      puVar6 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
    }
    uVar1 = *(ulong *)(puVar6 + 0x10);
    puVar8 = puVar6;
    if (*(ulong *)(puVar6 + 0x18) >> 1 <= uVar1) {
      puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar6 + 0x18));
      FUN_100334fe0(puVar8,uVar1 + 1,1,puVar6);
    }
    *(ulong *)(puVar8 + 0x10) = uVar1 + 1;
    *(undefined8 *)(puVar8 + uVar1 * 0x10 + 0x20) = uVar2;
    *(undefined8 *)(puVar8 + uVar1 * 0x10 + 0x28) = uVar3;
  }
  local_d0 = puVar8;
  FUN_1001be828(&DAT_100773e58);
  FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
  separator_00.bridgeObject = (void *)0xe200000000000000;
  separator_00.str = (char *)0x202c;
  SVar12 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator_00);
  _swift_bridgeObjectRelease(puVar8);
  return SVar12;
}

