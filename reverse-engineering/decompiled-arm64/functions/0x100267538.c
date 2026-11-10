// rea decompile_all
// name: FUN_100267538
// address: 0x100267538
// body: available
// range: 0x100267538-0x1002679f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100267658) */
/* WARNING: Removing unreachable block (ram,0x000100267660) */
/* WARNING: Removing unreachable block (ram,0x000100267668) */

char * FUN_100267538(long param_1,char *param_2)

{
  undefined1 uVar1;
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
  undefined8 uVar17;
  long lVar18;
  String SVar19;
  String SVar20;
  tuple2_conflict1 tVar21;
  undefined *local_270;
  undefined *puStack_268;
  undefined *local_258;
  undefined8 *local_250;
  undefined8 auStack_248 [12];
  undefined1 auStack_1e8 [64];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined1 auStack_180 [96];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  FUN_100287c70();
  lVar18 = param_1;
  FUN_10023da30();
  FUN_1000863a4(param_1,param_2);
  FUN_100265dec(auStack_248,lVar18,lVar18 + 0x20,0,*(long *)(lVar18 + 0x10) << 1 | 1);
  _swift_bridgeObjectRelease(lVar18);
  if (unaff_x21 == 0) {
    puVar3 = auStack_248;
    FUN_100266380();
    FUN_10043af40();
    FUN_10026a8f8(auStack_1e8,auStack_248,*puVar3,*(undefined1 *)(puVar3 + 1));
    uStack_98 = uStack_1a0;
    local_a0 = local_1a8;
    uStack_88 = uStack_190;
    local_90 = uStack_198;
    local_80 = local_188;
    _swift_unknownObjectRetain(local_1a8);
    FUN_100265dec(auStack_180);
    FUN_100266d4c(&local_a0);
    uVar17 = *puVar3;
    uVar1 = *(undefined1 *)(puVar3 + 1);
    FUN_100266380(auStack_180);
    FUN_1002680a8(&local_120,auStack_180,uVar17,uVar1);
    uVar17 = local_120;
    uStack_b8 = uStack_118;
    local_c0 = local_120;
    uStack_a8 = uStack_108;
    uStack_b0 = uStack_110;
    puVar4 = &DAT_1007709c8;
    FUN_1001be828();
    puVar5 = &DAT_100770d68;
    local_258 = puVar4;
    FUN_1001d7668(&DAT_100770d68,&DAT_1007709c8,
                  PTR__Foundation__Swift__ArraySlice<undefined>_>Foundation__ContiguousBytes_1006fdec0
                 );
    puVar6 = &DAT_10071ee60;
    local_250 = (undefined8 *)puVar5;
    _swift_allocObject(&DAT_10071ee60,0x30,7);
    *(undefined8 *)(puVar6 + 0x18) = uStack_118;
    *(undefined8 *)(puVar6 + 0x10) = local_120;
    *(undefined8 *)(puVar6 + 0x28) = uStack_108;
    *(undefined8 *)(puVar6 + 0x20) = uStack_110;
    ppuVar7 = &local_270;
    local_270 = puVar6;
    FUN_10003655c(ppuVar7,puVar4);
    puVar6 = ppuVar7[2];
    puVar13 = ppuVar7[3];
    if (SBORROW8((ulong)puVar13 >> 1,(long)puVar6)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1002679f0);
      (*pcVar2)();
    }
    puVar8 = ppuVar7[1] + (long)puVar6;
    FUN_100266d24(&local_c0);
    _swift_unknownObjectRetain(uVar17);
    puVar13 = puVar8 + (((ulong)puVar13 >> 1) - (long)puVar6);
    FUN_100243398(puVar8,puVar13);
    FUN_100009f08(&local_270);
    FUN_100266d4c(&local_c0);
    puVar9 = puVar8;
    FUN_100242a50(puVar8,puVar13);
    puVar6 = &DAT_100770158;
    FUN_1001be828();
    puVar3 = &DAT_100770160;
    local_258 = puVar6;
    FUN_1001d7668(&DAT_100770160,&DAT_100770158,
                  PTR__Foundation__Swift__Array<undefined>_>Foundation__ContiguousBytes_1006fdd68);
    ppuVar7 = &local_270;
    local_270 = puVar9;
    local_250 = puVar3;
    FUN_10003655c(ppuVar7,puVar6);
    DVar10.unknown = *ppuVar7 + 0x20;
    lVar18 = *(long *)(*ppuVar7 + 0x10);
    _swift_bridgeObjectRetain(puVar9);
    puVar14 = DVar10.unknown + lVar18;
    FUN_100243398();
    FUN_100009f08(&local_270);
    _swift_bridgeObjectRelease(puVar9);
    DVar15.unknown = DVar10.unknown;
    puVar16 = puVar14;
    DVar11 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar10);
    FUN_1000863a4(DVar10.unknown,puVar14);
    local_270 = DVar11.unknown;
    puStack_268 = DVar15.unknown;
    FUN_10026b364();
    puVar9 = puStack_268;
    puVar14 = local_270;
    puVar12 = local_270;
    FUN_100242a50(local_270,puStack_268);
    FUN_1000863a4(puVar14,puVar9);
    FUN_1000863a4(puVar8,puVar13);
    SVar19.str = *(char **)(puVar12 + 0x10);
    SVar19.bridgeObject = puVar16;
    tVar21 = Swift::String::_fromUTF8Repairing((UnsafeBufferPointer<__int8>)(puVar12 + 0x20),SVar19)
    ;
    param_2 = tVar21.result.str;
    _swift_bridgeObjectRelease(puVar12,tVar21.result.bridgeObject,tVar21._16_8_);
    uVar17 = local_100;
    uStack_d8 = uStack_f8;
    local_e0 = local_100;
    uStack_c8 = uStack_e8;
    uStack_d0 = uStack_f0;
    puVar13 = &DAT_10071ee60;
    local_258 = puVar4;
    local_250 = (undefined8 *)puVar5;
    _swift_allocObject(&DAT_10071ee60,0x30,7);
    *(undefined8 *)(puVar13 + 0x18) = uStack_f8;
    *(undefined8 *)(puVar13 + 0x10) = local_100;
    *(undefined8 *)(puVar13 + 0x28) = uStack_e8;
    *(undefined8 *)(puVar13 + 0x20) = uStack_f0;
    ppuVar7 = &local_270;
    local_270 = puVar13;
    FUN_10003655c(ppuVar7,puVar4);
    puVar4 = ppuVar7[2];
    puVar5 = ppuVar7[3];
    if (SBORROW8((ulong)puVar5 >> 1,(long)puVar4)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1002679f4);
      (*pcVar2)();
    }
    puVar13 = ppuVar7[1] + (long)puVar4;
    FUN_100266d24(&local_e0);
    _swift_unknownObjectRetain(uVar17);
    puVar4 = puVar13 + (((ulong)puVar5 >> 1) - (long)puVar4);
    FUN_100243398(puVar13,puVar4);
    FUN_100009f08(&local_270);
    FUN_100266d4c(&local_e0);
    puVar8 = puVar13;
    FUN_100242a50(puVar13,puVar4);
    ppuVar7 = &local_270;
    local_270 = puVar8;
    local_258 = puVar6;
    local_250 = puVar3;
    FUN_10003655c(ppuVar7,puVar6);
    DVar10.unknown = *ppuVar7 + 0x20;
    lVar18 = *(long *)(*ppuVar7 + 0x10);
    _swift_bridgeObjectRetain(puVar8);
    puVar5 = DVar10.unknown + lVar18;
    FUN_100243398();
    FUN_100009f08(&local_270);
    _swift_bridgeObjectRelease(puVar8);
    DVar15.unknown = DVar10.unknown;
    puVar14 = puVar5;
    DVar11 = Foundation::Data::base64EncodedData((NSDataBase64EncodingOptions)0x0,DVar10);
    FUN_1000863a4(DVar10.unknown,puVar5);
    local_270 = DVar11.unknown;
    puStack_268 = DVar15.unknown;
    FUN_10026b364();
    puVar6 = puStack_268;
    puVar5 = local_270;
    puVar8 = local_270;
    FUN_100242a50(local_270,puStack_268);
    FUN_1000863a4(puVar5,puVar6);
    FUN_1000863a4(puVar13,puVar4);
    SVar20.str = *(char **)(puVar8 + 0x10);
    SVar20.bridgeObject = puVar14;
    tVar21 = Swift::String::_fromUTF8Repairing((UnsafeBufferPointer<__int8>)(puVar8 + 0x20),SVar20);
    _swift_bridgeObjectRelease(puVar8,tVar21.result.bridgeObject,tVar21._16_8_);
    FUN_100266cbc(auStack_248);
    FUN_100266cbc(auStack_180);
    FUN_100268508(&local_120);
    FUN_100268060(auStack_1e8);
  }
  return param_2;
}

