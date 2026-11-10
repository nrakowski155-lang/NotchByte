// rea decompile_all
// name: FUN_1004901f4
// address: 0x1004901f4
// body: available
// range: 0x1004901f4-0x100490643 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100490580 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_1004901f4(undefined *param_1,undefined8 param_2)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined *puVar8;
  AnyPublisher<(extension_in_Combine):Combine_Publisher_eraseToAnyPublisher()__>_Combine_AnyPublisher<A_Output,A_Failure>__extension_in_Combine__Combine_Publisher_eraseToAnyPublisher____>_Combine_AnyPublisher<A_Output,A_Failure>>
  AVar9;
  undefined *puVar10;
  AnyPublisher<(extension_in_Combine):Combine_Publisher_eraseToAnyPublisher()__>_Combine_AnyPublisher<A_Output,A_Failure>__extension_in_Combine__Combine_Publisher_eraseToAnyPublisher____>_Combine_AnyPublisher<A_Output,A_Failure>>
  AVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  long extraout_x8_01;
  undefined *puVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long local_e0;
  undefined *puStack_d8;
  undefined *local_d0;
  ulong local_c8;
  ulong local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined *local_68;
  
  puVar7 = &DAT_1007790a0;
  local_90 = param_2;
  FUN_1001be828();
  lVar17 = *(long *)(puVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  lVar16 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_1007790a8;
  FUN_1001be828();
  local_a0 = *(long *)(puVar8 + -8);
  local_98 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar12 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_1007790b0;
  local_a8 = lVar12;
  FUN_1001be828();
  lVar14 = *(long *)(puVar8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  Combine::Empty::init(false);
  FUN_1001d7668(&DAT_1007790b8,&DAT_1007790b0,
                PTR_Combine__Combine__Empty<undefined,undefined>_>Combine__Publisher_1006fe898);
  AVar9 = (extension_Combine)::Combine::Publisher::_eraseToAnyPublisher();
  (**(code **)(lVar14 + 8))(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0),puVar8);
  local_e0 = lVar17;
  puStack_d8 = puVar7;
  if ((ulong)param_1 >> 0x3e == 0) {
    uVar15 = *(ulong *)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var1.unknown = param_1;
    }
    uVar15 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  local_d0 = AVar9.unknown;
  if (uVar15 != 0) {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_bridgeObjectRetain(local_90);
    FUN_10048fb88(0,uVar15 & ((long)uVar15 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100490644);
      (*pcVar6)();
    }
    lVar12 = 0;
    local_c8 = (ulong)param_1 & 0xc000000000000001;
    local_c0 = uVar15;
    local_b8 = param_1;
    local_b0 = lVar16;
    do {
      puVar7 = local_68;
      uVar15 = lVar12 + 1;
      if (SCARRY8(lVar12,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100490628);
        (*pcVar6)();
      }
      if (local_c8 == 0) {
        lVar16 = *(long *)(local_b8 + lVar12 * 8 + 0x20);
        _swift_retain(lVar16);
      }
      else {
        lVar16 = lVar12;
        FUN_100493abc();
      }
      uVar5 = local_90;
      uVar2 = *(undefined8 *)(lVar16 + 0x18);
      local_88 = *(undefined **)(lVar16 + 0x20);
      uStack_80 = *(undefined8 *)(lVar16 + 0x10);
      uStack_70 = local_90;
      local_78 = uVar2;
      FUN_10048fa30();
      _swift_bridgeObjectRetain(uVar5);
      _swift_bridgeObjectRetain(uVar2);
      lVar14 = local_a8;
      (extension_Combine)::Combine::Publisher::_map();
      _swift_bridgeObjectRelease(uVar5);
      _swift_bridgeObjectRelease(uVar2);
      FUN_1001d7668(&DAT_1007790c0,&DAT_1007790a8,
                    PTR_Combine__Combine__Publishers__Map<undefined,undefined>_>Combine__Publisher_1006fe7c8
                   );
      puVar8 = local_98;
      AVar9 = (extension_Combine)::Combine::Publisher::_eraseToAnyPublisher();
      (**(code **)(local_a0 + 8))(lVar14,puVar8);
      _swift_release(lVar16);
      uVar3 = *(ulong *)(puVar7 + 0x10);
      local_68 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar3) {
        FUN_10048fb88(1 < *(ulong *)(puVar7 + 0x18),uVar3 + 1,1);
      }
      puVar7 = local_68;
      lVar16 = local_b0;
      *(ulong *)(local_68 + 0x10) = uVar3 + 1;
      *(undefined **)(local_68 + uVar3 * 8 + 0x20) = AVar9.unknown;
      lVar12 = lVar12 + 1;
    } while (uVar15 != local_c0);
    _swift_bridgeObjectRelease(local_90);
  }
  AVar9.unknown = local_d0;
  lVar12 = *(long *)(puVar7 + 0x10);
  AVar11.unknown = local_d0;
  if (lVar12 != 0) {
    puVar8 = &DAT_1007790d0;
    FUN_1001d7668(&DAT_1007790d0,&DAT_1007790c8,
                  PTR_Combine__Combine__AnyPublisher<undefined,undefined>_>Combine__Publisher_1006fe810
                 );
    _swift_retain(AVar9.unknown);
    _swift_bridgeObjectRetain(puVar7);
    puVar4 = puStack_d8;
    lVar17 = local_e0;
    lVar14 = 0x20;
    do {
      puVar13 = *(undefined **)(puVar7 + lVar14);
      local_88 = AVar9.unknown;
      local_68 = puVar13;
      _swift_retain(puVar13);
      puVar10 = &DAT_1007790c8;
      FUN_1001be828(&DAT_1007790c8);
      (extension_Combine)::Combine::Publisher::merge(lVar16,puVar10,puVar10,puVar8);
      FUN_1001d7668(&DAT_1007790d8,&DAT_1007790a0,
                    PTR_Combine__Combine__Publishers__MergeMany<undefined>_>Combine__Publisher_1006fe7d8
                   );
      AVar11 = (extension_Combine)::Combine::Publisher::_eraseToAnyPublisher();
      (**(code **)(lVar17 + 8))(lVar16,puVar4);
      _swift_release(AVar9.unknown);
      _swift_release(puVar13);
      lVar14 = lVar14 + 8;
      lVar12 = lVar12 + -1;
      AVar9 = AVar11;
    } while (lVar12 != 0);
    _swift_release(local_d0);
    _swift_bridgeObjectRelease(puVar7);
  }
  _swift_bridgeObjectRelease(puVar7);
  return AVar11.unknown;
}

