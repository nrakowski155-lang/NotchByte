// rea decompile_all
// name: FUN_1001355d0
// address: 0x1001355d0
// body: available
// range: 0x1001355d0-0x10013570f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001355d0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = param_1[0x12];
  uVar2 = param_1[0x13];
  uVar8 = param_1[0x14];
  uVar3 = *(undefined1 *)(param_1 + 0x15);
  puVar5 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar6 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  FUN_10049b258(&local_70,uVar1,uVar2,uVar8,uVar3,puVar5,puVar6);
  uVar2 = local_60;
  lVar4 = lStack_68;
  uVar1 = local_70;
  if (lStack_68 != 0) {
    local_60 = param_1[2];
    local_80 = local_70;
    lStack_78 = lStack_68;
    local_70 = *param_1;
    lStack_68 = param_1[1];
    _swift_bridgeObjectRetain(lVar4);
    puVar5 = &DAT_1007611d8;
    FUN_1000025c4(&DAT_1007611d8);
    SwiftUI::State::set_wrappedValue((State *)&local_70,&local_80,puVar5);
    local_70 = param_1[3];
    uVar8 = param_1[4];
    uVar7 = param_1[5];
    local_80 = uVar2;
    lStack_78 = uStack_58;
    lStack_68 = uVar8;
    local_60 = uVar7;
    _swift_retain(uVar7);
    _swift_bridgeObjectRetain(uStack_58);
    _swift_bridgeObjectRetain(uVar8);
    SwiftUI::State::set_wrappedValue((State *)&local_70,&local_80,puVar5);
    FUN_10001e144(uVar1,lVar4,uVar2,uStack_58);
    _swift_release(uVar7);
    _swift_bridgeObjectRelease(uVar8);
  }
  return;
}

