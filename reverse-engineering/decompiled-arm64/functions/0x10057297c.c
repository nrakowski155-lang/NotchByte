// rea decompile_all
// name: FUN_10057297c
// address: 0x10057297c
// body: available
// range: 0x10057297c-0x100572b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001005729e0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10057297c(double *param_1,double param_2,ObservedObject param_3,undefined8 param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  ObservedObject<undefined> OVar4;
  Wrapper WVar5;
  Wrapper dynamicMember;
  undefined *puVar6;
  ObservedObject<undefined> OVar7;
  double dVar8;
  double dVar9;
  undefined1 local_98;
  undefined7 uStack_97;
  double dStack_90;
  double local_88;
  
  dVar9 = -param_2;
  dVar2 = 0.0;
  FUN_100579388();
  dVar3 = dVar2;
  FUN_1005314d4();
  _swift_retain(param_4);
  dVar8 = dVar2;
  OVar4 = SwiftUI::ObservedObject::init(dVar3,dVar2,dVar3);
  WVar5 = SwiftUI::ObservedObject::_get_projectedValue(param_3);
  dynamicMember.unknown = &DAT_10067f890;
  _swift_getKeyPath();
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar5.unknown);
  dVar1 = (double)CONCAT71(uStack_97,local_98);
  puVar6 = &DAT_10067f8b8;
  _swift_getKeyPath();
  _swift_retain(param_4);
  OVar7 = SwiftUI::ObservedObject::init(puVar6,dVar2,dVar3);
  *param_1 = dVar9;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *(undefined2 *)(param_1 + 3) = 0x1c0;
  param_1[4] = (double)OVar4.unknown;
  param_1[5] = dVar8;
  param_1[6] = dVar1;
  param_1[7] = dStack_90;
  param_1[8] = local_88;
  param_1[9] = (double)puVar6;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = param_2;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  *(undefined2 *)(param_1 + 0xe) = 0x1c0;
  param_1[0xf] = (double)OVar7.unknown;
  param_1[0x10] = dVar2;
  FUN_100528a48(dVar9,0,0,0xc0);
  _swift_retain(dVar1);
  _swift_retain(dStack_90);
  _swift_retain(dVar8);
  FUN_10055a734(puVar6,0);
  FUN_100528a48(param_2,0,0,0xc0);
  _swift_retain(dVar2);
  FUN_100528584(param_2,0,0,0xc0);
  _swift_release(dVar2);
  _swift_release(dStack_90);
  _swift_release(dVar1);
  FUN_1005561cc(puVar6,0);
  FUN_100528584(dVar9,0,0,0xc0);
  _swift_release(dVar8);
  return;
}

