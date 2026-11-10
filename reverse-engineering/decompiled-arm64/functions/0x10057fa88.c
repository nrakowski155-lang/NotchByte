// rea decompile_all
// name: FUN_10057fa88
// address: 0x10057fa88
// body: available
// range: 0x10057fa88-0x10057fbef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010057fac0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10057fa88(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  ID IVar5;
  undefined8 *puVar6;
  ObservedObject<undefined> OVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar2 = 0;
  FUN_10054bd70(0);
  SwiftUI::Binding::constant(&local_58,uVar2,uVar2);
  lVar3 = 0;
  FUN_10057a084();
  iVar1 = *(int *)(lVar3 + 0x18);
  puVar4 = &DAT_100780be8;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar4 + -8) + 0x38))((long)param_1 + (long)iVar1,1,3,puVar4);
  puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x20));
  puVar4 = &DAT_100680670;
  _swift_getKeyPath();
  *puVar6 = puVar4;
  *(undefined1 *)(puVar6 + 1) = 0;
  puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x24));
  puVar4 = &DAT_100680698;
  _swift_getKeyPath();
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = puVar4;
  *(undefined1 *)(puVar6 + 3) = 0;
  iVar1 = *(int *)(lVar3 + 0x28);
  IVar5 = 0;
  FUN_10057d578();
  _swift_getObjCClassFromMetadata();
  _swift_retain(param_3);
  IVar5 = _objc_msgSend(IVar5,"scrollableTextView");
  *(ID *)((long)param_1 + (long)iVar1) = IVar5;
  param_1[2] = local_58;
  param_1[4] = uStack_48;
  param_1[3] = local_50;
  uVar2 = 0;
  FUN_100579388();
  puVar6 = &DAT_10077fe18;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  OVar7 = SwiftUI::ObservedObject::init(puVar6,uVar2,puVar6);
  *param_1 = OVar7.unknown;
  param_1[1] = uVar2;
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x1c));
  *param_1 = FUN_100003668;
  param_1[1] = 0;
  return;
}

