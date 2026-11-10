// rea decompile_all
// name: FUN_10037dfb0
// address: 0x10037dfb0
// body: available
// range: 0x10037dfb0-0x10037e443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_10037dfb0(undefined8 param_1,_StringGuts param_2,char *param_3,undefined *param_4)

{
  ulong uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined *puVar10;
  long *unaff_x20;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  String SVar19;
  String separator;
  String separator_00;
  String SVar20;
  String SVar21;
  String SVar22;
  undefined1 local_c1;
  undefined *local_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  code *pcStack_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  ulong uStack_70;
  ulong local_68;
  
  puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar11 = unaff_x20[1];
  local_80 = *unaff_x20;
  local_68 = unaff_x20[3];
  uVar18 = unaff_x20[2];
  lStack_78 = lVar11;
  uStack_70 = uVar18;
  if (local_80 != 0) {
    local_c0 = (undefined *)0x203a444979656b;
    local_b8 = -0x1900000000000000;
    uVar13 = local_68 >> 1;
    uVar12 = uVar13 - uVar18;
    if (SBORROW8(uVar13,uVar18)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10037e3a0);
      (*pcVar4)();
    }
    if (uVar12 == 0) {
      FUN_100266d24(&local_80);
    }
    else {
      FUN_100266d24(&local_80);
      local_90 = puVar10;
      pcVar5 = (char *)0x0;
      FUN_100335f80(0,uVar12 & ((long)uVar12 >> 0x3f ^ 0xffffffffffffffffU),0);
      puVar2 = PTR___type_metadata_for_Swift_UInt8_1007026c8;
      if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10037e444);
        (*pcVar4)();
      }
      uVar1 = uVar18;
      if ((long)uVar18 <= (long)uVar13) {
        uVar1 = uVar13;
      }
      lVar14 = uVar1 - uVar18;
      puVar15 = (undefined1 *)(lVar11 + uVar18);
      do {
        puVar10 = local_90;
        if (lVar14 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10037e39c);
          (*pcVar4)();
        }
        local_c1 = *puVar15;
        FUN_10034ead0();
        SVar19 = Swift::String::_init(&local_c1,0x10,0,puVar2,pcVar5);
        uVar18 = *(ulong *)(puVar10 + 0x10);
        local_90 = puVar10;
        if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar18) {
          FUN_100335f80(1 < *(ulong *)(puVar10 + 0x18),uVar18 + 1,1);
        }
        pcVar5 = SVar19.str;
        *(ulong *)(local_90 + 0x10) = uVar18 + 1;
        *(String *)(local_90 + uVar18 * 0x10 + 0x20) = SVar19;
        lVar14 = lVar14 + -1;
        puVar15 = puVar15 + 1;
        uVar12 = uVar12 - 1;
        puVar10 = local_90;
      } while (uVar12 != 0);
    }
    pcVar5 = &DAT_100773e58;
    local_90 = puVar10;
    FUN_1001be828();
    puVar6 = &DAT_100773e60;
    FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                  PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
    SVar19.bridgeObject = (void *)0xe100000000000000;
    SVar19.str = (char *)0x3a;
    SVar19 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar19);
    _swift_bridgeObjectRelease(puVar10);
    SVar20.bridgeObject = puVar6;
    SVar20.str = pcVar5;
    Swift::String::append(SVar19,SVar20);
    _swift_bridgeObjectRelease(SVar19.bridgeObject);
    lVar11 = local_b8;
    puVar2 = local_c0;
    puVar7 = (undefined *)0x0;
    param_2.unknown = (undefined *)0x1;
    param_3 = (char *)0x1;
    param_4 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100334fe0();
    uVar18 = *(ulong *)(puVar7 + 0x10);
    puVar10 = puVar7;
    if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar18) {
      puVar10 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
      param_3 = (char *)0x1;
      param_2.unknown = (undefined *)(uVar18 + 1);
      FUN_100334fe0();
      param_4 = puVar7;
    }
    *(undefined **)(puVar10 + 0x10) = (undefined *)(uVar18 + 1);
    *(undefined **)(puVar10 + uVar18 * 0x10 + 0x20) = puVar2;
    *(long *)(puVar10 + uVar18 * 0x10 + 0x28) = lVar11;
    FUN_100266d4c(&local_80);
  }
  if (unaff_x20[4] != 0) {
    local_c0 = (undefined *)0x203a726575737369;
    local_b8 = -0x1800000000000000;
    SVar19 = Swift::Array<undefined>::get_description(unaff_x20[4],&DAT_100733c30);
    SVar21.bridgeObject = param_4;
    SVar21.str = param_3;
    param_2.unknown = SVar19.bridgeObject;
    Swift::String::append(SVar19,SVar21);
    _swift_bridgeObjectRelease(SVar19.bridgeObject);
    lVar11 = local_b8;
    puVar2 = local_c0;
    puVar7 = puVar10;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar9 = puVar10;
    if (((ulong)puVar7 & 1) == 0) {
      param_2.unknown = (undefined *)(*(long *)(puVar10 + 0x10) + 1);
      puVar9 = (undefined *)0x0;
      FUN_100334fe0(0,param_2.unknown,1,puVar10);
    }
    uVar18 = *(ulong *)(puVar9 + 0x10);
    puVar7 = (undefined *)(uVar18 + 1);
    puVar10 = puVar9;
    if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar18) {
      puVar10 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
      param_2.unknown = puVar7;
      FUN_100334fe0(puVar10,puVar7,1,puVar9);
    }
    *(undefined **)(puVar10 + 0x10) = puVar7;
    *(undefined **)(puVar10 + uVar18 * 0x10 + 0x20) = puVar2;
    *(long *)(puVar10 + uVar18 * 0x10 + 0x28) = lVar11;
  }
  lVar11 = unaff_x20[5];
  if (lVar11 != 0) {
    lVar14 = unaff_x20[8];
    lVar17 = unaff_x20[7];
    lVar16 = unaff_x20[6];
    local_c0 = (undefined *)0x0;
    local_b8 = 0xe000000000000000;
    _swift_unknownObjectRetain(lVar11);
    Swift::_StringGuts::grow(0x10,param_2);
    _swift_bridgeObjectRelease(local_b8);
    local_90 = (undefined *)0x6553726575737369;
    uStack_88 = 0xee00203a6c616972;
    pcStack_a0 = FUN_10034e0ec;
    local_98 = 0;
    local_c0 = (undefined *)lVar11;
    local_b8 = lVar16;
    lStack_b0 = lVar17;
    local_a8 = lVar14;
    _swift_unknownObjectRetain(lVar11);
    pcVar5 = &DAT_1007744b0;
    FUN_1001be828();
    pcVar8 = pcVar5;
    FUN_10034e8e0();
    separator.bridgeObject = (void *)0xe100000000000000;
    separator.str = (char *)0x3a;
    SVar19 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
    _swift_unknownObjectRelease(lVar11);
    SVar22.bridgeObject = pcVar8;
    SVar22.str = pcVar5;
    Swift::String::append(SVar19,SVar22);
    _swift_bridgeObjectRelease(SVar19.bridgeObject);
    uVar3 = uStack_88;
    puVar2 = local_90;
    puVar7 = puVar10;
    _swift_isUniquelyReferenced_nonNull_native();
    puVar9 = puVar10;
    if (((ulong)puVar7 & 1) == 0) {
      puVar9 = (undefined *)0x0;
      FUN_100334fe0(0,*(long *)(puVar10 + 0x10) + 1,1,puVar10);
    }
    uVar18 = *(ulong *)(puVar9 + 0x10);
    puVar10 = puVar9;
    if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar18) {
      puVar10 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
      FUN_100334fe0(puVar10,uVar18 + 1,1,puVar9);
    }
    *(ulong *)(puVar10 + 0x10) = uVar18 + 1;
    *(undefined **)(puVar10 + uVar18 * 0x10 + 0x20) = puVar2;
    *(undefined8 *)(puVar10 + uVar18 * 0x10 + 0x28) = uVar3;
    _swift_unknownObjectRelease(lVar11);
  }
  local_c0 = puVar10;
  FUN_1001be828(&DAT_100773e58);
  FUN_1001d7668(&DAT_100773e60,&DAT_100773e58,
                PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700);
  separator_00.bridgeObject = (void *)0xe200000000000000;
  separator_00.str = (char *)0x202c;
  SVar19 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator_00);
  _swift_bridgeObjectRelease(puVar10);
  return SVar19;
}

