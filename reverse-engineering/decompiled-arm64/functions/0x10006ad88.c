// rea decompile_all
// name: FUN_10006ad88
// address: 0x10006ad88
// body: available
// range: 0x10006ad88-0x10006b0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10006ad88(undefined *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  CharacterSet CVar4;
  CharacterSet CVar5;
  undefined8 uVar6;
  ulong uVar7;
  long extraout_x8;
  long unaff_x20;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  CharacterSet separatedBy;
  undefined *puVar11;
  long lVar12;
  ulong *puVar13;
  undefined1 auVar14 [16];
  undefined *local_a0;
  ulong local_98;
  undefined *local_90;
  ulong uStack_88;
  undefined1 auStack_78 [24];
  
  CVar4 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar12 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  separatedBy.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  CVar5.unknown = (undefined *)(unaff_x20 + 0x28);
  _swift_beginAccess(CVar5.unknown,auStack_78,0,0);
  puVar8 = *(undefined **)(unaff_x20 + 0x28);
  if (*(long *)(puVar8 + 0x10) == 0) {
LAB_10006ae44:
    local_a0 = param_1;
    local_98 = param_2;
    local_90 = param_1;
    uStack_88 = param_2;
    Foundation::CharacterSet::get_whitespacesAndNewlines(CVar5);
    FUN_100009414();
    CVar5.unknown = separatedBy.unknown;
    (extension_Foundation)::Swift::StringProtocol::components(separatedBy);
    (**(code **)(lVar12 + 8))(separatedBy.unknown,CVar4.unknown);
    lVar12 = *(long *)(CVar5.unknown + 0x10);
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (lVar12 != 0) {
      puVar13 = (ulong *)(CVar5.unknown + 0x28);
      do {
        uVar2 = puVar13[-1];
        uVar3 = *puVar13;
        uVar7 = uVar2 & 0xffffffffffff;
        if ((uVar3 & 0x2000000000000000) != 0) {
          uVar7 = uVar3 >> 0x38 & 0xf;
        }
        if (uVar7 != 0) {
          _swift_bridgeObjectRetain(uVar3);
          puVar11 = puVar8;
          _swift_isUniquelyReferenced_nonNull_native();
          local_90 = puVar8;
          if (((ulong)puVar11 & 1) == 0) {
            FUN_1001b44d8(0,*(long *)(puVar8 + 0x10) + 1,1);
          }
          uVar7 = *(ulong *)(local_90 + 0x10);
          if (*(ulong *)(local_90 + 0x18) >> 1 <= uVar7) {
            FUN_1001b44d8(1 < *(ulong *)(local_90 + 0x18),uVar7 + 1,1);
          }
          *(ulong *)(local_90 + 0x10) = uVar7 + 1;
          *(ulong *)(local_90 + uVar7 * 0x10 + 0x20) = uVar2;
          *(ulong *)(local_90 + uVar7 * 0x10 + 0x28) = uVar3;
          puVar8 = local_90;
        }
        puVar13 = puVar13 + 2;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    _swift_bridgeObjectRelease(CVar5.unknown);
    puVar9 = *(undefined **)(unaff_x20 + 0x30);
    puVar10 = puVar8;
    puVar11 = puVar9;
    FUN_10006b0f4(puVar8,puVar9);
    uVar7 = local_98;
    if (((ulong)puVar10 & 1) == 0) {
      if ((*(long *)(puVar9 + 0x10) == 0) ||
         (puVar11 = puVar8, FUN_10006ac98(puVar9,puVar8), ((ulong)puVar9 & 1) == 0)) {
        puVar10 = puVar8;
        FUN_10006b440(puVar8);
      }
      else {
        puVar9 = puVar8;
        _swift_retain(puVar8);
        puVar11 = puVar8 + 0x20;
        FUN_100178bc8();
        puVar10 = puVar9;
        FUN_10006b440();
        _swift_bridgeObjectRelease(puVar9);
      }
      uVar6 = *(undefined8 *)(unaff_x20 + 0x30);
      *(undefined **)(unaff_x20 + 0x30) = puVar8;
      _swift_bridgeObjectRelease(uVar6);
      _swift_beginAccess(unaff_x20 + 0x28,&local_90,0x21,0);
      _swift_bridgeObjectRetain(uVar7);
      _swift_bridgeObjectRetain(puVar11);
      FUN_100139e10(puVar10,puVar11,local_a0,uVar7);
      _swift_endAccess(&local_90);
      _swift_bridgeObjectRelease(uVar7);
      goto LAB_10006b0cc;
    }
    puVar10 = (undefined *)0x6e776f646b72616d;
    _swift_release(puVar8);
    param_2 = local_98;
    puVar8 = *(undefined **)(unaff_x20 + 0x28);
    if (*(long *)(puVar8 + 0x10) != 0) {
      _swift_bridgeObjectRetain_n(puVar8,2);
      _swift_bridgeObjectRetain(param_2);
      puVar11 = local_a0;
      uVar7 = param_2;
      FUN_10000e920();
      if ((uVar7 & 1) != 0) goto LAB_10006afa4;
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease_n(puVar8,2);
    }
    puVar11 = (undefined *)0xe800000000000000;
  }
  else {
    _swift_bridgeObjectRetain_n(puVar8,2);
    _swift_bridgeObjectRetain(param_2);
    puVar11 = param_1;
    uVar7 = param_2;
    FUN_10000e920();
    if ((uVar7 & 1) == 0) {
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease_n(puVar8,2);
      CVar5.unknown = puVar8;
      goto LAB_10006ae44;
    }
LAB_10006afa4:
    puVar1 = (undefined8 *)(*(long *)(puVar8 + 0x38) + (long)puVar11 * 0x10);
    puVar10 = (undefined *)*puVar1;
    puVar11 = (undefined *)puVar1[1];
    _swift_bridgeObjectRetain(puVar11);
    _swift_bridgeObjectRelease(param_2);
    _swift_bridgeObjectRelease_n(puVar8,2);
  }
LAB_10006b0cc:
  auVar14._8_8_ = puVar11;
  auVar14._0_8_ = puVar10;
  return auVar14;
}

