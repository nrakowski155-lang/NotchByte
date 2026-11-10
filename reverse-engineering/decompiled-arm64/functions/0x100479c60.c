// rea decompile_all
// name: FUN_100479c60
// address: 0x100479c60
// body: available
// range: 0x100479c60-0x100479d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100479ca0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100479c60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  byte bVar1;
  undefined8 uVar2;
  ObservedObject<undefined> OVar3;
  Text TVar5;
  undefined *puVar6;
  ObservedObject<undefined> OVar4;
  
  FUN_10047a5ec();
  uVar2 = param_2;
  _swift_initStaticObject();
  FUN_10047a5ac();
  OVar3 = SwiftUI::ObservedObject::init(uVar2,param_2,uVar2);
  OVar4 = OVar3;
  FUN_10047a624();
  bVar1 = (byte)OVar4.unknown;
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  TVar5 = SwiftUI::Text::_init();
  *param_1 = OVar3.unknown;
  param_1[1] = param_2;
  param_1[2] = TVar5.unknown;
  param_1[3] = puVar6;
  *(byte *)(param_1 + 4) = bVar1 & 1;
  param_1[5] = param_5;
  return;
}

