// rea decompile_all
// name: FUN_100097fd0
// address: 0x100097fd0
// body: available
// range: 0x100097fd0-0x1000980db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100097fd0(undefined8 param_1,long param_2)

{
  QoSClass QVar1;
  undefined7 extraout_var;
  long extraout_x8;
  undefined1 *puVar3;
  DispatchWorkItem *execute;
  long lVar4;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  long lVar2;
  
  QVar1 = Dispatch::DispatchQoS::QoSClass::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,QVar1.value);
  lVar4 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar3 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _swift_beginAccess(param_2 + 0x10,auStack_58,0,0);
  param_2 = param_2 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (param_2 != 0) {
    execute = *(DispatchWorkItem **)
               (param_2 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseWorkItem);
    _swift_retain(execute);
    if (execute != (DispatchWorkItem *)0x0) {
      FUN_10001a508(0);
      (**(code **)(lVar4 + 0x68))
                (puVar3,*(undefined4 *)
                         PTR___enum_case_for_Dispatch_DispatchQoS_QoSClass_default_Dispatch_DispatchQoS_QoSClass_Type___>_Dispatch_DispatchQoS_QoSClass_100702ca8
                 ,lVar2);
      (extension_Dispatch)::__C::OS_dispatch_queue::global((QoSClass)(__int8)puVar3);
      (**(code **)(lVar4 + 8))(puVar3,lVar2);
      (extension_Dispatch)::__C::OS_dispatch_queue::async(execute);
      _swift_release(execute);
    }
  }
  return;
}

