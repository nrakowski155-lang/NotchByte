// rea decompile_all
// name: FUN_10055be0c
// address: 0x10055be0c
// body: available
// range: 0x10055be0c-0x10055bf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010055bef8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10055be0c(undefined8 *param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ObservedObject<undefined> OVar6;
  
  puVar2 = &DAT_10067ea00;
  _swift_getKeyPath();
  param_1[2] = puVar2;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  puVar2 = &DAT_10067ea28;
  _swift_getKeyPath();
  param_1[8] = puVar2;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  lVar3 = 0;
  FUN_10055c218();
  iVar1 = *(int *)(lVar3 + 0x1c);
  puVar2 = &DAT_10067ea50;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar1) = puVar2;
  puVar2 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar1,puVar2,0);
  iVar1 = *(int *)(lVar3 + 0x20);
  puVar2 = &DAT_10067ea80;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar1) = puVar2;
  puVar2 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar1,puVar2,0);
  uVar4 = 0;
  FUN_100579388();
  puVar5 = &DAT_10077fe18;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  OVar6 = SwiftUI::ObservedObject::init(puVar5,uVar4,puVar5);
  *param_1 = OVar6.unknown;
  param_1[1] = uVar4;
  return;
}

