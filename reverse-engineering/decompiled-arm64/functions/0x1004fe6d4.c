// rea decompile_all
// name: FUN_1004fe6d4
// address: 0x1004fe6d4
// body: available
// range: 0x1004fe6d4-0x1004fe85f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fe6d4(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long extraout_x8;
  long extraout_x12;
  long unaff_x20;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [24];
  long local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [40];
  
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 != 0) {
    lVar5 = param_1 + 0x20;
    _swift_bridgeObjectRetain();
    _swift_beginAccess(unaff_x20 + 0x10,auStack_a0,1,0);
    do {
      FUN_10009c0cc(lVar5,auStack_88);
      FUN_10009c0cc(auStack_88,auStack_c8);
      uVar6 = *(ulong *)(unaff_x20 + 0x10);
      uVar3 = uVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(unaff_x20 + 0x10) = uVar6;
      uVar4 = uVar6;
      if ((uVar3 & 1) == 0) {
        uVar4 = 0;
        FUN_1004b1ff0(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
        *(ulong *)(unaff_x20 + 0x10) = uVar4;
      }
      uVar3 = *(ulong *)(uVar4 + 0x10);
      uVar6 = uVar4;
      if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar3) {
        uVar6 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
        FUN_1004b1ff0(uVar6,uVar3 + 1,1,uVar4);
        *(ulong *)(unaff_x20 + 0x10) = uVar6;
      }
      uVar2 = uStack_a8;
      lVar1 = local_b0;
      FUN_10023628c(auStack_c8,local_b0);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
      (**(code **)(extraout_x12 + 0x10))(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
      FUN_1005029e4(uVar3,auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),unaff_x20 + 0x10,
                    lVar1,uVar2);
      FUN_100009f08(auStack_c8);
      *(ulong *)(unaff_x20 + 0x10) = uVar6;
      FUN_1004ff910(auStack_88);
      FUN_100009f08(auStack_88);
      lVar5 = lVar5 + 0x28;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    _swift_bridgeObjectRelease(param_1);
  }
  return;
}

