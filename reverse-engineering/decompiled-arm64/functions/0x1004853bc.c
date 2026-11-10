// rea decompile_all
// name: FUN_1004853bc
// address: 0x1004853bc
// body: available
// range: 0x1004853bc-0x1004854eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004853bc(undefined8 *param_1,long param_2)

{
  long unaff_x20;
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_80 [24];
  undefined8 local_68;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar2 = *(undefined8 *)*param_1;
    lVar3 = *(long *)(unaff_x20 + 0x58);
    plVar1 = *(long **)(lVar3 + 0x10);
    pcVar4 = *(code **)(*plVar1 + 0x58);
    _swift_retain(uVar2);
    _swift_retain(lVar3);
    (*pcVar4)();
    _swift_beginAccess(lVar3 + 0x18,auStack_80,1,0);
    uVar5 = *(undefined8 *)(lVar3 + 0x18);
    pcVar4 = *(code **)(*plVar1 + 0x60);
    _swift_bridgeObjectRetain(uVar5);
    (*pcVar4)();
    local_68 = uVar5;
    FUN_100495ed4(uVar2);
    _swift_release();
    uVar5 = local_68;
    plVar1 = *(long **)(lVar3 + 0x10);
    (**(code **)(*plVar1 + 0x58))();
    uVar6 = *(undefined8 *)(lVar3 + 0x18);
    *(undefined8 *)(lVar3 + 0x18) = uVar5;
    pcVar4 = *(code **)(*plVar1 + 0x60);
    _swift_bridgeObjectRetain(uVar5);
    (*pcVar4)();
    _swift_release(lVar3);
    _swift_bridgeObjectRelease(uVar6);
    _swift_bridgeObjectRelease(uVar5);
    FUN_1004863cc();
    FUN_100490d6c(uVar2);
    _swift_release(uVar2);
    _swift_release(uVar5);
    param_1 = param_1 + 1;
  }
  return;
}

