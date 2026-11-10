// rea decompile_all
// name: FUN_10055e878
// address: 0x10055e878
// body: available
// range: 0x10055e878-0x10055e93b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010055e8f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10055e878(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ObservedObject<undefined> OVar5;
  
  puVar1 = &DAT_10067ec88;
  _swift_getKeyPath();
  puVar2 = &DAT_10067ecb0;
  _swift_getKeyPath();
  uVar3 = 0;
  FUN_100579388();
  puVar4 = &DAT_10077fe18;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  OVar5 = SwiftUI::ObservedObject::init(puVar4,uVar3,puVar4);
  *param_1 = OVar5.unknown;
  param_1[1] = uVar3;
  param_1[2] = puVar1;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((long)param_1 + 0x39) = 0;
  param_1[8] = puVar2;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}

