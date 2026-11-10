// rea decompile_all
// name: FUN_100485160
// address: 0x100485160
// body: available
// range: 0x100485160-0x10048530b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100485160(ulong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long unaff_x20;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auStack_78 [24];
  ulong local_60;
  undefined8 local_58;
  
  lVar4 = *(long *)(unaff_x20 + 0x58);
  plVar3 = *(long **)(lVar4 + 0x10);
  pcVar5 = *(code **)(*plVar3 + 0x58);
  _swift_retain();
  _swift_retain(lVar4);
  (*pcVar5)();
  _swift_beginAccess(lVar4 + 0x18,auStack_78,1,0);
  uVar6 = *(ulong *)(lVar4 + 0x18);
  pcVar5 = *(code **)(*plVar3 + 0x60);
  _swift_bridgeObjectRetain(uVar6);
  (*pcVar5)();
  puVar1 = &local_58;
  local_60 = uVar6;
  FUN_100494300(puVar1,param_1);
  _swift_release(local_58);
  uVar6 = local_60;
  plVar3 = *(long **)(lVar4 + 0x10);
  (**(code **)(*plVar3 + 0x58))();
  uVar7 = *(undefined8 *)(lVar4 + 0x18);
  *(ulong *)(lVar4 + 0x18) = uVar6;
  pcVar5 = *(code **)(*plVar3 + 0x60);
  _swift_bridgeObjectRetain(uVar6);
  (*pcVar5)();
  _swift_release(lVar4);
  _swift_bridgeObjectRelease(uVar7);
  _swift_bridgeObjectRelease();
  if (((ulong)puVar1 & 1) != 0) {
    FUN_1004863cc();
    FUN_100490b18(param_1,PTR___swiftEmptySetSingleton_1007028f8);
    _swift_release();
    FUN_10048b278();
    if ((uVar6 & 1) == 0) {
      uVar7 = 2;
    }
    else {
      uVar6 = param_1;
      FUN_100486e6c();
      if ((uVar6 & 1) == 0) {
        return;
      }
      uVar7 = 1;
    }
    FUN_1004a03dc();
    _swift_initStackObject();
    *(undefined8 *)(uVar6 + 0x18) = 3;
    *(undefined8 *)(uVar6 + 0x10) = 1;
    *(ulong *)(uVar6 + 0x20) = param_1;
    _swift_retain(param_1);
    FUN_10048590c(uVar6,uVar7);
    _swift_setDeallocating(uVar6);
    uVar2 = *(undefined8 *)(uVar6 + 0x10);
    uVar7 = 0;
    FUN_10048ea9c(0);
    _swift_arrayDestroy((ulong *)(uVar6 + 0x20),uVar2,uVar7);
  }
  return;
}

