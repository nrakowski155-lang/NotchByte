// rea decompile_all
// name: FUN_100263e68
// address: 0x100263e68
// body: available
// range: 0x100263e68-0x100264427 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100263f10) */

void FUN_100263e68(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined *puVar9;
  Data DVar10;
  Data DVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  Data DVar15;
  undefined *puVar16;
  long unaff_x21;
  long lVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  tuple2_conflict1 tVar21;
  tuple2_conflict1 tVar22;
  tuple2_conflict1 tVar23;
  undefined *local_260;
  undefined *puStack_258;
  undefined *local_248;
  undefined8 *local_240;
  undefined8 auStack_238 [12];
  undefined1 auStack_1d8 [8];
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  FUN_100287be8();
  lVar17 = param_2;
  FUN_10023da30();
  FUN_1000863a4(param_2,param_3);
  FUN_100265dec(auStack_238,lVar17,lVar17 + 0x20,0,*(long *)(lVar17 + 0x10) << 1 | 1);
  _swift_bridgeObjectRelease(lVar17);
  if (unaff_x21 == 0) {
    puVar3 = auStack_238;
    FUN_100266380();
    FUN_10043af40();
    FUN_100266a8c(auStack_1d8,auStack_238,*puVar3,*(undefined1 *)(puVar3 + 1));
    uVar1 = local_1d0;
    uStack_88 = uStack_1c8;
    local_90 = local_1d0;
    uStack_78 = uStack_1b8;
    uStack_80 = local_1c0;
    puVar4 = &DAT_1007709c8;
    FUN_1001be828();
    puVar5 = &DAT_100770d68;
    local_248 = puVar4;
    FUN_1001d7668(&DAT_100770d68,&DAT_1007709c8,
                  PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                 );
    puVar6 = &DAT_10071ed28;
    local_240 = (undefined8 *)puVar5;
    _swift_allocObject(&DAT_10071ed28,0x30,7);
    *(undefined8 *)(puVar6 + 0x18) = uStack_1c8;
    *(undefined8 *)(puVar6 + 0x10) = local_1d0;
    *(undefined8 *)(puVar6 + 0x28) = uStack_1b8;
    *(undefined8 *)(puVar6 + 0x20) = local_1c0;
    ppuVar7 = &local_260;
    local_260 = puVar6;
    FUN_10003655c(ppuVar7,puVar4);
    puVar6 = ppuVar7[2];
    puVar13 = ppuVar7[3];
    if (SBORROW8((ulong)puVar13 >> 1,(long)puVar6)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100264420);
      (*pcVar2)();
    }
    puVar8 = ppuVar7[1] + (long)puVar6;
    FUN_100266d24(&local_90);
    _swift_unknownObjectRetain(uVar1);
    puVar13 = puVar8 + (((ulong)puVar13 >> 1) - (long)puVar6);
    FUN_100243398(puVar8,puVar13);
    FUN_100009f08(&local_260);
    FUN_100266d4c(&local_90);
    puVar9 = puVar8;
    FUN_100242a50(puVar8,puVar13);
    puVar6 = &DAT_100770158;
    FUN_1001be828();
    puVar3 = &DAT_100770160;
    local_248 = puVar6;
    FUN_1001d7668(&DAT_100770160,&DAT_100770158,
                  PTR__Foundation__Swift__Array<undefined>_>Foundation__ContiguousBytes_1006fdd68);
    ppuVar7 = &local_260;
    local_260 = puVar9;
    local_240 = puVar3;
    FUN_10003655c(ppuVar7,puVar6);
    DVar10.unknown = *ppuVar7 + 0x20;
    lVar17 = *(long *)(*ppuVar7 + 0x10);
    _swift_bridgeObjectRetain(puVar9);
    puVar14 = DVar10.unknown + lVar17;
    FUN_100243398();
    FUN_100009f08(&local_260);
    _swift_bridgeObjectRelease(puVar9);
    DVar15.unknown = DVar10.unknown;
    puVar16 = puVar14;
    DVar11 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar10);
    FUN_1000863a4(DVar10.unknown,puVar14);
    local_260 = DVar11.unknown;
    puStack_258 = DVar15.unknown;
    FUN_10026b364();
    puVar9 = puStack_258;
    puVar14 = local_260;
    puVar12 = local_260;
    FUN_100242a50(local_260,puStack_258);
    FUN_1000863a4(puVar14,puVar9);
    FUN_1000863a4(puVar8,puVar13);
    SVar18.str = *(char **)(puVar12 + 0x10);
    SVar18.bridgeObject = puVar16;
    tVar21 = Swift::String::_fromUTF8Repairing((UnsafeBufferPointer<__int8>)(puVar12 + 0x20),SVar18)
    ;
    _swift_bridgeObjectRelease(puVar12,tVar21.result.bridgeObject,tVar21._16_8_);
    uVar1 = local_1b0;
    uStack_a8 = uStack_1a8;
    local_b0 = local_1b0;
    uStack_98 = uStack_198;
    uStack_a0 = local_1a0;
    puVar13 = &DAT_10071ed28;
    local_248 = puVar4;
    local_240 = (undefined8 *)puVar5;
    _swift_allocObject(&DAT_10071ed28,0x30,7);
    *(undefined8 *)(puVar13 + 0x18) = uStack_1a8;
    *(undefined8 *)(puVar13 + 0x10) = local_1b0;
    *(undefined8 *)(puVar13 + 0x28) = uStack_198;
    *(undefined8 *)(puVar13 + 0x20) = local_1a0;
    ppuVar7 = &local_260;
    local_260 = puVar13;
    FUN_10003655c(ppuVar7,puVar4);
    puVar13 = ppuVar7[2];
    puVar8 = ppuVar7[3];
    if (SBORROW8((ulong)puVar8 >> 1,(long)puVar13)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100264424);
      (*pcVar2)();
    }
    puVar14 = ppuVar7[1] + (long)puVar13;
    FUN_100266d24(&local_b0);
    _swift_unknownObjectRetain(uVar1);
    puVar13 = puVar14 + (((ulong)puVar8 >> 1) - (long)puVar13);
    FUN_100243398(puVar14,puVar13);
    FUN_100009f08(&local_260);
    FUN_100266d4c(&local_b0);
    puVar9 = puVar14;
    FUN_100242a50(puVar14,puVar13);
    ppuVar7 = &local_260;
    local_260 = puVar9;
    local_248 = puVar6;
    local_240 = puVar3;
    FUN_10003655c(ppuVar7,puVar6);
    DVar10.unknown = *ppuVar7 + 0x20;
    lVar17 = *(long *)(*ppuVar7 + 0x10);
    _swift_bridgeObjectRetain(puVar9);
    puVar8 = DVar10.unknown + lVar17;
    FUN_100243398();
    FUN_100009f08(&local_260);
    _swift_bridgeObjectRelease(puVar9);
    DVar15.unknown = DVar10.unknown;
    puVar16 = puVar8;
    DVar11 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar10);
    FUN_1000863a4(DVar10.unknown,puVar8);
    local_260 = DVar11.unknown;
    puStack_258 = DVar15.unknown;
    FUN_10026b364();
    puVar9 = puStack_258;
    puVar8 = local_260;
    puVar12 = local_260;
    FUN_100242a50(local_260,puStack_258);
    FUN_1000863a4(puVar8,puVar9);
    FUN_1000863a4(puVar14,puVar13);
    SVar19.str = *(char **)(puVar12 + 0x10);
    SVar19.bridgeObject = puVar16;
    tVar22 = Swift::String::_fromUTF8Repairing((UnsafeBufferPointer<__int8>)(puVar12 + 0x20),SVar19)
    ;
    _swift_bridgeObjectRelease(puVar12,tVar22.result.bridgeObject,tVar22._16_8_);
    uVar1 = local_190;
    uStack_c8 = uStack_188;
    local_d0 = local_190;
    uStack_b8 = uStack_178;
    uStack_c0 = local_180;
    puVar13 = &DAT_10071ed28;
    local_248 = puVar4;
    local_240 = (undefined8 *)puVar5;
    _swift_allocObject(&DAT_10071ed28,0x30,7);
    *(undefined8 *)(puVar13 + 0x18) = uStack_188;
    *(undefined8 *)(puVar13 + 0x10) = local_190;
    *(undefined8 *)(puVar13 + 0x28) = uStack_178;
    *(undefined8 *)(puVar13 + 0x20) = local_180;
    ppuVar7 = &local_260;
    local_260 = puVar13;
    FUN_10003655c(ppuVar7,puVar4);
    puVar4 = ppuVar7[2];
    puVar5 = ppuVar7[3];
    if (SBORROW8((ulong)puVar5 >> 1,(long)puVar4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100264428);
      (*pcVar2)();
    }
    puVar13 = ppuVar7[1] + (long)puVar4;
    FUN_100266d24(&local_d0);
    _swift_unknownObjectRetain(uVar1);
    puVar4 = puVar13 + (((ulong)puVar5 >> 1) - (long)puVar4);
    FUN_100243398(puVar13,puVar4);
    FUN_100009f08(&local_260);
    FUN_100266d4c(&local_d0);
    puVar8 = puVar13;
    FUN_100242a50(puVar13,puVar4);
    ppuVar7 = &local_260;
    local_260 = puVar8;
    local_248 = puVar6;
    local_240 = puVar3;
    FUN_10003655c(ppuVar7,puVar6);
    DVar10.unknown = *ppuVar7 + 0x20;
    lVar17 = *(long *)(*ppuVar7 + 0x10);
    _swift_bridgeObjectRetain(puVar8);
    puVar5 = DVar10.unknown + lVar17;
    FUN_100243398();
    FUN_100009f08(&local_260);
    _swift_bridgeObjectRelease(puVar8);
    DVar15.unknown = DVar10.unknown;
    puVar14 = puVar5;
    DVar11 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar10);
    FUN_1000863a4(DVar10.unknown,puVar5);
    local_260 = DVar11.unknown;
    puStack_258 = DVar15.unknown;
    FUN_10026b364();
    puVar6 = puStack_258;
    puVar5 = local_260;
    puVar8 = local_260;
    FUN_100242a50(local_260,puStack_258);
    FUN_1000863a4(puVar5,puVar6);
    FUN_1000863a4(puVar13,puVar4);
    SVar20.str = *(char **)(puVar8 + 0x10);
    SVar20.bridgeObject = puVar14;
    tVar23 = Swift::String::_fromUTF8Repairing((UnsafeBufferPointer<__int8>)(puVar8 + 0x20),SVar20);
    _swift_bridgeObjectRelease(puVar8,tVar23.result.bridgeObject,tVar23._16_8_);
    FUN_100266cbc(auStack_238);
    FUN_100266d74(auStack_1d8);
    *param_1 = tVar21.result.str;
    param_1[1] = tVar21.result.bridgeObject;
    param_1[2] = tVar22.result.str;
    param_1[3] = tVar22.result.bridgeObject;
    param_1[4] = tVar23.result.str;
    param_1[5] = tVar23.result.bridgeObject;
  }
  return;
}

