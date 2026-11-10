// rea decompile_all
// name: FUN_1004fe590
// address: 0x1004fe590
// body: available
// range: 0x1004fe590-0x1004fe6d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fe590(undefined8 param_1)

{
  ulong uVar1;
  ulong uVar2;
  long extraout_x8;
  long extraout_x12;
  long unaff_x20;
  ulong uVar3;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  long local_60;
  undefined8 uStack_58;
  
  FUN_10009c0cc(param_1,auStack_78);
  _swift_beginAccess(unaff_x20 + 0x10,auStack_90,1,0);
  uVar3 = *(ulong *)(unaff_x20 + 0x10);
  uVar1 = uVar3;
  _swift_isUniquelyReferenced_nonNull_native();
  *(ulong *)(unaff_x20 + 0x10) = uVar3;
  uVar2 = uVar3;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0;
    FUN_1004b1ff0(0,*(long *)(uVar3 + 0x10) + 1,1,uVar3);
    *(ulong *)(unaff_x20 + 0x10) = uVar2;
  }
  uVar1 = *(ulong *)(uVar2 + 0x10);
  uVar3 = uVar2;
  if (*(ulong *)(uVar2 + 0x18) >> 1 <= uVar1) {
    uVar3 = (ulong)(1 < *(ulong *)(uVar2 + 0x18));
    FUN_1004b1ff0(uVar3,uVar1 + 1,1,uVar2);
    *(ulong *)(unaff_x20 + 0x10) = uVar3;
  }
  FUN_10023628c(auStack_78,local_60);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_60 + -8) + 0x40));
  (**(code **)(extraout_x12 + 0x10))(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0));
  FUN_1005029e4(uVar1,auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),unaff_x20 + 0x10,
                local_60,uStack_58);
  FUN_100009f08(auStack_78);
  *(ulong *)(unaff_x20 + 0x10) = uVar3;
  FUN_1004ff910(param_1);
  return;
}

