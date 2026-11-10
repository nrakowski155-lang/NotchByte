// rea decompile_all
// name: FUN_1005318e8
// address: 0x1005318e8
// body: available
// range: 0x1005318e8-0x10053197f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010053194c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005318e8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ObservedObject<undefined> OVar6;
  undefined8 in_x4;
  undefined8 uVar7;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar7 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  FUN_100528a48(uVar1,uVar2,uVar7,uVar3);
  uVar4 = 0;
  FUN_100579388();
  uVar5 = uVar4;
  FUN_1005314d4();
  _swift_retain(in_x4);
  OVar6 = SwiftUI::ObservedObject::init(uVar5,uVar4,uVar5);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar7;
  *(undefined1 *)(param_1 + 3) = uVar3;
  *(undefined1 *)((long)param_1 + 0x19) = 1;
  param_1[4] = OVar6.unknown;
  param_1[5] = uVar4;
  return;
}

