// rea decompile_all
// name: FUN_10009cf40
// address: 0x10009cf40
// body: available
// range: 0x10009cf40-0x10009d06b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010009d018 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10009cf40(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ObservedObject<undefined> OVar5;
  long lVar6;
  undefined1 local_41;
  long local_40;
  undefined8 local_38;
  
  lVar6 = *(long *)(param_2 + 0x10);
  lVar1 = lVar6;
  _swift_retain();
  FUN_100187bf0();
  _swift_release(lVar6);
  puVar2 = &DAT_100617a48;
  _swift_getKeyPath(&DAT_100617a48);
  puVar3 = &DAT_10075fc08;
  local_40 = lVar1;
  FUN_100002a04(&DAT_10075fc08,FUN_10019195c,&TargetProtocolConformanceDescriptor_1006237c8);
  Observation::ObservationRegistrar::_access(&local_40,puVar2,puVar3);
  _swift_release(puVar2);
  _swift_retain(*(undefined8 *)(lVar1 + 0x38));
  _swift_release(lVar1);
  uVar4 = 0;
  FUN_100579388();
  puVar2 = &DAT_10075fc30;
  FUN_100002a04(&DAT_10075fc30,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  OVar5 = SwiftUI::ObservedObject::init(puVar2,uVar4,puVar2);
  local_41 = 0;
  SwiftUI::State::init(&local_40,&local_41,PTR___type_metadata_for_Swift_Bool_100701758);
  *param_1 = OVar5.unknown;
  param_1[1] = uVar4;
  *(undefined1 *)(param_1 + 2) = (undefined1)local_40;
  param_1[3] = local_38;
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}

