// rea decompile_all
// name: FUN_100284100
// address: 0x100284100
// body: available
// range: 0x100284100-0x100284227 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100284100(long param_1,ulong param_2,undefined8 param_3,long param_4,undefined8 param_5,
             undefined8 param_6,code *param_7)

{
  CryptoKitError CVar1;
  uint uVar2;
  long lVar3;
  undefined7 extraout_var;
  ulong uVar4;
  long unaff_x19;
  long unaff_x21;
  undefined1 auVar5 [16];
  
  lVar3 = param_1;
  (*param_7)(param_1,param_4,param_6);
  if (unaff_x21 == 0) {
    uVar2 = (uint)*(undefined8 *)(lVar3 + 0x10);
    _swift_retain();
    FUN_1002bb9a4();
    FUN_1002edd94();
    if (uVar2 < 0x100) {
      _swift_release(lVar3);
      CVar1 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      param_2 = CONCAT71(extraout_var,CVar1.value);
      uVar4 = param_2;
      FUN_10027ba1c();
      _swift_allocError(param_2,uVar4,0,0);
      (**(code **)(*(long *)(param_2 - 8) + 0x68))
                (uVar4,*(undefined4 *)
                        PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
                 ,param_2);
      _swift_willThrow();
      (**(code **)(*(long *)(param_4 + -8) + 8))(param_1,param_4);
      _swift_release(lVar3);
    }
    else {
      param_2 = (ulong)((uint)param_2 & 0x101);
      (**(code **)(*(long *)(param_4 + -8) + 8))(param_1,param_4);
      _swift_release(lVar3);
    }
  }
  else {
    (**(code **)(*(long *)(param_4 + -8) + 8))(param_1,param_4);
    lVar3 = unaff_x19;
  }
  auVar5._8_8_ = param_2;
  auVar5._0_8_ = lVar3;
  return auVar5;
}

