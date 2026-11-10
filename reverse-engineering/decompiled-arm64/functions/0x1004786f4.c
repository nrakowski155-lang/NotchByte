// rea decompile_all
// name: FUN_1004786f4
// address: 0x1004786f4
// body: available
// range: 0x1004786f4-0x100478797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1004786f4(undefined *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *unaff_x20;
  undefined auStack_98 [24];
  undefined8 local_80;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uStack_58 = unaff_x20[1];
  local_60 = *unaff_x20;
  local_48 = unaff_x20[3];
  uStack_50 = unaff_x20[2];
  uStack_38 = unaff_x20[5];
  local_40 = unaff_x20[4];
  FUN_100478244();
  if (param_1 == (undefined *)0x0) {
    FUN_1000360f8(&local_60);
    puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    puVar2 = param_1;
    FUN_10046b870();
    _swift_bridgeObjectRetain(local_48);
    puVar3 = auStack_98;
    FUN_100478d38(puVar3,puVar2 + 0x20,param_1);
    _swift_bridgeObjectRelease(local_80);
    if (puVar3 != param_1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100478798);
      (*pcVar1)();
    }
    FUN_1000360f8(&local_60);
  }
  return puVar2;
}

