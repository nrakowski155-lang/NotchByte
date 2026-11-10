// rea decompile_all
// name: FUN_1004ff290
// address: 0x1004ff290
// body: available
// range: 0x1004ff290-0x1004ff523 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004ff290(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long extraout_x8;
  long extraout_x12;
  long lVar8;
  long unaff_x20;
  long lVar9;
  long unaff_x21;
  code *pcVar10;
  ulong uVar11;
  ulong *puVar12;
  undefined1 auStack_e0 [24];
  long local_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [40];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  _swift_beginAccess(unaff_x20 + 0x10,auStack_78,0,0);
  lVar9 = *(long *)(unaff_x20 + 0x10);
  lVar4 = lVar9;
  _swift_bridgeObjectRetain();
  FUN_100502bdc();
  _swift_bridgeObjectRelease(lVar9);
  if (unaff_x21 == 0) {
    lVar9 = 0;
    FUN_100502a8c();
    _swift_allocObject();
    puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar12 = (ulong *)(lVar9 + 0x10);
    *puVar12 = (ulong)PTR___swiftEmptyArrayStorage_1007028e8;
    lVar8 = _TtC9SwiftDate15TimePeriodGroup::start;
    lVar5 = 0;
    FUN_1004c74cc();
    pcVar10 = *(code **)(*(long *)(lVar5 + -8) + 0x38);
    (*pcVar10)(lVar9 + lVar8,1,1,lVar5);
    (*pcVar10)(lVar9 + _TtC9SwiftDate15TimePeriodGroup::end,1,1,lVar5);
    _swift_beginAccess(puVar12,auStack_90,1,0);
    *puVar12 = (ulong)puVar1;
    lVar8 = *(long *)(lVar4 + 0x10);
    if (lVar8 != 0) {
      lVar5 = lVar4 + 0x20;
      do {
        FUN_10009c0cc(lVar5,auStack_b8);
        FUN_10009c0cc(auStack_b8,auStack_e0);
        uVar11 = *(ulong *)(lVar9 + 0x10);
        _swift_retain(lVar9);
        uVar6 = uVar11;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(lVar9 + 0x10) = uVar11;
        uVar7 = uVar11;
        if ((uVar6 & 1) == 0) {
          uVar7 = 0;
          FUN_1004b1ff0(0,*(long *)(uVar11 + 0x10) + 1,1,uVar11);
          *puVar12 = uVar7;
        }
        uVar6 = *(ulong *)(uVar7 + 0x10);
        uVar11 = uVar7;
        if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar6) {
          uVar11 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
          FUN_1004b1ff0(uVar11,uVar6 + 1,1,uVar7);
          *puVar12 = uVar11;
        }
        uVar3 = uStack_c0;
        lVar2 = local_c8;
        FUN_10023628c(auStack_e0,local_c8);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
        (**(code **)(extraout_x12 + 0x10))
                  (auStack_e0 + (-0x10 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)));
        FUN_1005029e4(uVar6,auStack_e0 + (-0x10 - (extraout_x8 + 0xfU & 0xfffffffffffffff0)),puVar12
                      ,lVar2,uVar3);
        FUN_100009f08(auStack_e0);
        *(ulong *)(lVar9 + 0x10) = uVar11;
        _swift_release(lVar9);
        FUN_1004ff910(auStack_b8);
        FUN_100009f08(auStack_b8);
        lVar5 = lVar5 + 0x28;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    _swift_bridgeObjectRelease(lVar4);
  }
  return lVar9;
}

