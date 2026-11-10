// rea decompile_all
// name: FUN_100579f5c
// address: 0x100579f5c
// body: available
// range: 0x100579f5c-0x10057a083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010057a044 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100579f5c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  ID IVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ObservedObject<undefined> OVar7;
  
  lVar2 = 0;
  FUN_10057a084();
  puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x20));
  puVar3 = &DAT_1006803a8;
  _swift_getKeyPath();
  *puVar6 = puVar3;
  *(undefined1 *)(puVar6 + 1) = 0;
  puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x24));
  puVar3 = &DAT_1006803d0;
  _swift_getKeyPath();
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = puVar3;
  *(undefined1 *)(puVar6 + 3) = 0;
  iVar1 = *(int *)(lVar2 + 0x28);
  IVar4 = 0;
  FUN_10057d578();
  _swift_getObjCClassFromMetadata();
  IVar4 = _objc_msgSend(IVar4,"scrollableTextView");
  *(ID *)((long)param_1 + (long)iVar1) = IVar4;
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  uVar5 = 0;
  FUN_100579388();
  puVar6 = &DAT_10077fe18;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  OVar7 = SwiftUI::ObservedObject::init(puVar6,uVar5,puVar6);
  *param_1 = OVar7.unknown;
  param_1[1] = uVar5;
  FUN_10054d6d4(param_6,(long)param_1 + (long)*(int *)(lVar2 + 0x18));
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x1c));
  *param_1 = param_7;
  param_1[1] = param_8;
  return;
}

