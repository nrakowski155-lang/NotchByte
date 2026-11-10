// rea decompile_all
// name: FUN_10025bed0
// address: 0x10025bed0
// body: available
// range: 0x10025bed0-0x10025c5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010025c2f4) */
/* WARNING: Removing unreachable block (ram,0x00010025c14c) */
/* WARNING: Removing unreachable block (ram,0x00010025c400) */
/* WARNING: Removing unreachable block (ram,0x00010025c408) */

undefined8
FUN_10025bed0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
             undefined8 param_5,long param_6)

{
  undefined8 uVar1;
  NSDataBase64DecodingOptions NVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSDataBase64DecodingOptions *pNVar6;
  undefined *puVar7;
  NSDataBase64DecodingOptions NVar8;
  undefined *puVar9;
  long extraout_x8;
  undefined8 extraout_x12;
  code *pcVar10;
  long unaff_x20;
  long lVar11;
  long lVar12;
  long unaff_x21;
  undefined8 unaff_x24;
  long local_150;
  ulong local_148;
  long local_140;
  long local_138;
  undefined8 local_130;
  long local_128;
  long local_120;
  long local_118;
  ulong local_110;
  long lStack_108;
  undefined8 local_100;
  undefined *local_f8;
  undefined8 local_e8;
  NSDataBase64DecodingOptions local_d0;
  undefined *puStack_c8;
  long local_c0;
  undefined *local_b8;
  undefined *local_b0;
  long lStack_a8;
  long local_a0;
  ulong uStack_98;
  undefined8 local_90;
  long lStack_88;
  long local_80;
  ulong uStack_78;
  undefined8 local_58;
  
  lVar11 = *(long *)(param_4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40),param_1,param_2,param_5);
  FUN_10025c8d4(&local_d0,extraout_x12,&DAT_10071ea30);
  if (unaff_x21 == 0) {
    local_e8 = local_b0;
    local_128 = lStack_a8;
    local_110 = uStack_98;
    lStack_108 = local_a0;
    local_150 = lStack_88;
    local_140 = local_80;
    local_148 = uStack_78;
    uVar1 = *(undefined8 *)(unaff_x20 + 0x18);
    lVar12 = *(long *)(unaff_x20 + 0x20);
    local_138 = lVar11;
    local_130 = param_1;
    local_120 = param_6;
    local_118 = (long)&local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    FUN_10003655c();
    if (SBORROW8((ulong)local_b8 >> 1,local_c0)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10025c5b8);
      (*pcVar10)();
    }
    local_f8 = local_d0.unknown;
    local_100 = local_90;
    puVar3 = (undefined *)((long)puStack_c8 + local_c0);
    thunk_FUN_10026ca0c(puVar3,((ulong)local_b8 >> 1) - local_c0);
    puVar4 = &DAT_100770158;
    FUN_1001be828();
    puVar5 = puVar4;
    local_b8 = puVar4;
    FUN_10023d974();
    pNVar6 = &local_d0;
    local_d0.unknown = puVar3;
    local_b0 = puVar5;
    FUN_10003655c(pNVar6,puVar4);
    puVar7 = pNVar6->unknown + 0x20;
    lVar11 = *(long *)(pNVar6->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar3);
    puVar9 = puVar7 + lVar11;
    FUN_100243398();
    FUN_100009f08(&local_d0);
    _swift_release(puVar3);
    local_d0.unknown = puVar7;
    puStack_c8 = puVar9;
    FUN_10026aed8();
    puVar7 = puStack_c8;
    NVar2.unknown = local_d0.unknown;
    NVar8.unknown = local_d0.unknown;
    puVar3 = puStack_c8;
    Foundation::Data::_init(local_d0);
    FUN_1000863a4(NVar2.unknown,puVar7);
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    if ((ulong)puVar3 >> 0x3c < 0xf) {
      puVar7 = NVar8.unknown;
      FUN_100242a50(NVar8.unknown,puVar3);
      FUN_1000b5038(NVar8.unknown,puVar3);
    }
    pNVar6 = &local_d0;
    local_d0.unknown = puVar7;
    local_b8 = puVar4;
    local_b0 = puVar5;
    FUN_10003655c(pNVar6,puVar4);
    puVar3 = pNVar6->unknown + 0x20;
    lVar11 = *(long *)(pNVar6->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar7);
    puVar9 = puVar3 + lVar11;
    FUN_100243398(puVar3);
    FUN_100009f08(&local_d0);
    _swift_bridgeObjectRelease(puVar7);
    pcVar10 = *(code **)(lVar12 + 8);
    FUN_10025cb14();
    (*pcVar10)(&local_58,&DAT_10071e498,puVar3,puVar9,&DAT_10071e498,puVar7,uVar1,lVar12);
    FUN_1000863a4(puVar3);
    uVar1 = *(undefined8 *)(unaff_x20 + 0x18);
    lVar11 = *(long *)(unaff_x20 + 0x20);
    FUN_10003655c();
    if (SBORROW8(local_110 >> 1,lStack_108)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10025c5bc);
      (*pcVar10)();
    }
    puVar3 = (undefined *)(local_128 + lStack_108);
    thunk_FUN_10026ca0c(puVar3,(local_110 >> 1) - lStack_108);
    pNVar6 = &local_d0;
    local_d0.unknown = puVar3;
    local_b8 = puVar4;
    local_b0 = puVar5;
    FUN_10003655c(pNVar6,puVar4);
    puVar7 = pNVar6->unknown + 0x20;
    lVar12 = *(long *)(pNVar6->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar3);
    puVar9 = puVar7 + lVar12;
    FUN_100243398();
    FUN_100009f08(&local_d0);
    _swift_release(puVar3);
    local_d0.unknown = puVar7;
    puStack_c8 = puVar9;
    FUN_10026aed8();
    puVar7 = puStack_c8;
    NVar2.unknown = local_d0.unknown;
    NVar8.unknown = local_d0.unknown;
    puVar3 = puStack_c8;
    Foundation::Data::_init(local_d0);
    FUN_1000863a4(NVar2.unknown,puVar7);
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    if ((ulong)puVar3 >> 0x3c < 0xf) {
      puVar7 = NVar8.unknown;
      FUN_100242a50(NVar8.unknown,puVar3);
      FUN_1000b5038(NVar8.unknown,puVar3);
    }
    pNVar6 = &local_d0;
    local_d0.unknown = puVar7;
    local_b8 = puVar4;
    local_b0 = puVar5;
    FUN_10003655c(pNVar6,puVar4);
    puVar3 = pNVar6->unknown + 0x20;
    lVar12 = *(long *)(pNVar6->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar7);
    puVar9 = puVar3 + lVar12;
    FUN_100243398(puVar3);
    FUN_100009f08(&local_d0);
    _swift_bridgeObjectRelease(puVar7);
    lVar12 = local_118;
    (**(code **)(lVar11 + 8))
              (local_118,param_4,puVar3,puVar9,param_4,*(undefined8 *)(local_120 + 8),uVar1);
    FUN_1000863a4(puVar3);
    (**(code **)(local_138 + 0x20))(local_130,lVar12,param_4);
    if (SBORROW8(local_148 >> 1,local_140)) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x10025c5c0);
      (*pcVar10)();
    }
    puVar3 = (undefined *)(local_150 + local_140);
    thunk_FUN_10026ca0c(puVar3,(local_148 >> 1) - local_140);
    pNVar6 = &local_d0;
    local_d0.unknown = puVar3;
    local_b8 = puVar4;
    local_b0 = puVar5;
    FUN_10003655c(pNVar6,puVar4);
    puVar7 = pNVar6->unknown + 0x20;
    lVar11 = *(long *)(pNVar6->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar3);
    puVar9 = puVar7 + lVar11;
    FUN_100243398();
    FUN_100009f08(&local_d0);
    _swift_release(puVar3);
    local_d0.unknown = puVar7;
    puStack_c8 = puVar9;
    FUN_10026aed8();
    puVar7 = puStack_c8;
    NVar2.unknown = local_d0.unknown;
    NVar8.unknown = local_d0.unknown;
    puVar3 = puStack_c8;
    Foundation::Data::_init(local_d0);
    FUN_1000863a4(NVar2.unknown,puVar7);
    uVar1 = local_100;
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    if ((ulong)puVar3 >> 0x3c < 0xf) {
      puVar7 = NVar8.unknown;
      FUN_100242a50(NVar8.unknown,puVar3);
      FUN_1000b5038(NVar8.unknown,puVar3);
    }
    pNVar6 = &local_d0;
    local_d0.unknown = puVar7;
    local_b8 = puVar4;
    local_b0 = puVar5;
    FUN_10003655c(pNVar6,puVar4);
    puVar4 = pNVar6->unknown + 0x20;
    lVar11 = *(long *)(pNVar6->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar7);
    FUN_100243398(puVar4,puVar4 + lVar11);
    FUN_100009f08(&local_d0);
    _swift_unknownObjectRelease(local_e8);
    _swift_unknownObjectRelease(uVar1);
    _swift_bridgeObjectRelease(puVar7);
    _swift_unknownObjectRelease(local_f8);
    unaff_x24 = local_58;
  }
  return unaff_x24;
}

