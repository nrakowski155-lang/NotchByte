// rea decompile_all
// name: FUN_10027d7e0
// address: 0x10027d7e0
// body: available
// range: 0x10027d7e0-0x10027d9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027d7e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,long param_6,long param_7,long param_8)

{
  undefined *puVar1;
  CryptoKitError CVar2;
  __int64 _Var3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined7 extraout_var;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar8 = *(long *)(*(long *)(*(long *)(param_8 + 8) + 8) + 8);
  _Var3 = Swift::Collection::get_count();
  if (_Var3 == 0x10) {
    FUN_10008645c(param_1,param_2);
    uVar4 = param_1;
    uVar7 = param_2;
    FUN_10027e6f0();
    uVar5 = param_1;
    FUN_1000863a4(param_1,param_2);
    local_70 = uVar4;
    uStack_68 = uVar7;
    FUN_10027f094();
    puVar1 = PTR___type_metadata_for_Foundation_Data_1006fd778;
    (extension_Swift)::Swift::RangeReplaceableCollection::___infix
              (&local_80,&local_70,param_3,PTR___type_metadata_for_Foundation_Data_1006fd778,param_5
               ,uVar5,*(undefined8 *)(*(long *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8) + 8));
    FUN_1000863a4(local_70,uStack_68);
    uStack_88 = uStack_78;
    local_90 = local_80;
    (extension_Swift)::Swift::RangeReplaceableCollection::___infix
              (&local_70,&local_90,param_4,puVar1,param_6,uVar5,*(undefined8 *)(lVar8 + 8));
    FUN_1000863a4(param_1,param_2);
    (**(code **)(*(long *)(param_6 + -8) + 8))(param_4,param_6);
    (**(code **)(*(long *)(param_5 + -8) + 8))(param_3,param_5);
    FUN_1000863a4(local_90,uStack_88);
  }
  else {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar8 = CONCAT71(extraout_var,CVar2.value);
    puVar6 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar8,puVar6,0,0);
    (**(code **)(*(long *)(lVar8 + -8) + 0x68))
              (puVar6,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar8);
    _swift_willThrow();
    FUN_1000863a4(param_1,param_2);
    (**(code **)(*(long *)(param_6 + -8) + 8))(param_4,param_6);
    (**(code **)(*(long *)(param_5 + -8) + 8))(param_3,param_5);
  }
  return;
}

