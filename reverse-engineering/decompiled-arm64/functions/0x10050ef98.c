// rea decompile_all
// name: FUN_10050ef98
// address: 0x10050ef98
// body: available
// range: 0x10050ef98-0x10050f113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10050ef98(undefined8 *param_1,double param_2,double param_3,double *param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  void *aBlock;
  NSColor *pNVar3;
  Color color;
  Stop SVar4;
  char *location;
  double dVar5;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  code *local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  dVar5 = *param_4;
  FUN_10050f884(param_5,&local_88);
  puVar1 = &DAT_100740508;
  _swift_allocObject(&DAT_100740508,0x50,7);
  *(undefined8 *)(puVar1 + 0x18) = uStack_80;
  *(undefined8 *)(puVar1 + 0x10) = local_88;
  *(undefined8 *)(puVar1 + 0x28) = uStack_70;
  *(undefined8 *)(puVar1 + 0x20) = local_78;
  *(undefined8 *)(puVar1 + 0x38) = uStack_60;
  *(undefined8 *)(puVar1 + 0x30) = local_68;
  *(undefined8 *)(puVar1 + 0x40) = local_58;
  *(double *)(puVar1 + 0x48) = dVar5;
  puVar2 = &DAT_100740530;
  _swift_allocObject(&DAT_100740530,0x20,7);
  *(code **)(puVar2 + 0x10) = FUN_10050f8f4;
  *(undefined **)(puVar2 + 0x18) = puVar1;
  local_98 = FUN_10050f924;
  local_b8 = PTR___NSConcreteStackBlock_1006fe2c8;
  local_b0 = 0x42000000;
  local_a8 = FUN_10017c328;
  puStack_a0 = &DAT_100740548;
  local_90 = puVar2;
  aBlock = __Block_copy(&local_b8);
  _swift_retain(puVar1);
  location = "colorWithName:dynamicProvider:";
  pNVar3 = (NSColor *)
           _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithName:dynamicProvider:",0,aBlock);
  __Block_release(aBlock);
  puVar2 = local_90;
  _swift_release(puVar1);
  _swift_release(puVar2);
  color = SwiftUI::Color::init(pNVar3);
  param_2 = (param_3 - param_2) * dVar5 + param_2;
  SVar4 = SwiftUI::Gradient::Stop::init(color,(CGFloat)location);
  *param_1 = SVar4.unknown;
  param_1[1] = param_2;
  return;
}

