// rea decompile_all
// name: FUN_10033e224
// address: 0x10033e224
// body: available
// range: 0x10033e224-0x10033e323 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033e224(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long unaff_x21;
  
  if (DAT_100772be8 != -1) {
    _swift_once(&DAT_100772be8,FUN_100332658);
  }
  uVar4 = DAT_100783348;
  uVar3 = DAT_100783340;
  uVar2 = DAT_100783338;
  uVar1 = DAT_100783330;
  puVar5 = &DAT_100774110;
  FUN_1001be828();
  uVar6 = 0x40;
  uVar7 = 7;
  _swift_allocObject();
  *(undefined8 *)(puVar5 + 0x18) = 2;
  *(undefined8 *)(puVar5 + 0x10) = 1;
  _swift_unknownObjectRetain(uVar1);
  FUN_10033e3f0();
  if (unaff_x21 == 0) {
    *(undefined8 *)(puVar5 + 0x20) = param_2;
    *(undefined8 *)(puVar5 + 0x28) = uVar6;
    *(undefined8 *)(puVar5 + 0x30) = uVar7;
    *(undefined8 *)(puVar5 + 0x38) = param_5;
    param_1[1] = uVar2;
    *param_1 = uVar1;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    param_1[4] = puVar5;
  }
  else {
    _swift_unknownObjectRelease(uVar1);
    *(undefined8 *)(puVar5 + 0x10) = 0;
    _swift_release(puVar5);
  }
  return;
}

