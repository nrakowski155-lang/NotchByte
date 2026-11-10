// rea decompile_all
// name: FUN_100134e84
// address: 0x100134e84
// body: available
// range: 0x100134e84-0x100134fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100134e84(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  uVar6 = *(undefined8 *)(param_1 + 0xa0);
  uVar3 = *(undefined1 *)(param_1 + 0xa8);
  puVar4 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar5 = &DAT_10075f060;
  FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
  FUN_10049b258(&local_70,uVar1,uVar2,uVar6,uVar3,puVar4,puVar5);
  if (lStack_68 == 0) {
    FUN_100134fa8();
  }
  else {
    FUN_10001e144(local_70,lStack_68,local_60,uStack_58);
    lStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    FUN_10049b2dc(&local_70,uVar1,uVar2,uVar6,uVar3,puVar4,puVar5);
    local_60 = *(undefined8 *)(param_1 + 0x78);
    lStack_68 = *(undefined8 *)(param_1 + 0x70);
    local_70 = *(undefined8 *)(param_1 + 0x68);
    local_80 = 0xd000000000000021;
    uStack_78 = 0x80000001005a74e0;
    puVar4 = &DAT_100768ba8;
    FUN_1000025c4(&DAT_100768ba8);
    SwiftUI::State::set_wrappedValue((State *)&local_70,&local_80,puVar4);
  }
  return;
}

