// rea decompile_all
// name: FUN_100252310
// address: 0x100252310
// body: available
// range: 0x100252310-0x1002523bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100252310(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long unaff_x21;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_58 = uVar1;
  uStack_50 = uVar2;
  _swift_bridgeObjectRetain(uVar2);
  puVar3 = &DAT_100770a28;
  FUN_1001be828(&DAT_100770a28);
  puVar4 = puVar3;
  FUN_100253c00();
  Swift::KeyedDecodingContainer::_decode
            (&local_48,&DAT_10071e730,&local_58,puVar3,&DAT_10071e730,puVar4);
  if (unaff_x21 == 0) {
    FUN_100250f38(local_48,uVar1,uVar2);
  }
  _swift_bridgeObjectRelease(uVar2);
  return;
}

