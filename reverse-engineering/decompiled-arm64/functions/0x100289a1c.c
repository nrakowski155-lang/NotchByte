// rea decompile_all
// name: FUN_100289a1c
// address: 0x100289a1c
// body: available
// range: 0x100289a1c-0x100289ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100289a1c(_StringObject param_1,ulong param_2)

{
  _StringObject _Var1;
  code *pcVar2;
  CryptoKitError CVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined7 extraout_var;
  undefined4 *puVar9;
  UnsafeBufferPointer<__int8> UVar11;
  undefined4 *puVar12;
  UnsafeBufferPointer<__int8> UVar13;
  ulong uVar14;
  long unaff_x20;
  undefined *local_60;
  ulong uStack_58;
  undefined4 *puVar8;
  undefined4 *puVar10;
  undefined7 extraout_var_00;
  
  UVar11.unknown = (undefined *)&local_60;
  UVar13.unknown = (undefined *)&local_60;
  puVar6 = param_1.unknown;
  FUN_1002bb450();
  if (puVar6 == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100289cc8);
    (*pcVar2)();
  }
  *(undefined **)(unaff_x20 + 0x10) = puVar6;
  if ((param_2 >> 0x3c & 1) != 0) {
    uVar14 = param_2;
    FUN_10028b65c();
    _swift_bridgeObjectRelease(param_2);
    param_2 = uVar14;
  }
  if ((param_2 >> 0x3d & 1) == 0) {
    if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
      UVar11 = Swift::_StringObject::get_sharedUTF8(param_1);
      FUN_10029f468();
    }
    else {
      UVar11.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
      FUN_10029f468(UVar11.unknown,(ulong)param_1.unknown & 0xffffffffffff);
    }
    if (UVar11.unknown == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100289a74);
      (*pcVar2)();
    }
  }
  else {
    uStack_58 = param_2 & 0xffffffffffffff;
    local_60 = param_1.unknown;
    FUN_10029f468(&local_60,param_2 >> 0x38 & 0xf);
    if (UVar11.unknown == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100289ccc);
      (*pcVar2)();
    }
  }
  puVar7 = UVar11.unknown;
  FUN_1002fddfc();
  if (puVar7 != (undefined1 *)0x0) {
    FUN_10029e7f0(UVar11.unknown);
    _swift_bridgeObjectRelease(param_2);
    FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),puVar7);
    return;
  }
  CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
  puVar8 = (undefined4 *)CONCAT71(extraout_var,CVar3.value);
  puVar9 = puVar8;
  FUN_10027ba1c();
  puVar10 = puVar8;
  _swift_allocError(puVar8,puVar9,0,0);
  uVar4 = SUB84(puVar10,0);
  FUN_1002ba554();
  *puVar9 = uVar4;
  uVar4 = *(undefined4 *)
           PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
  ;
  (**(code **)(*(long *)(puVar8 + -2) + 0x68))(puVar9,uVar4,puVar8);
  _swift_willThrow();
  FUN_10029e7f0(UVar11.unknown);
  puVar6 = local_60;
  if ((param_2 >> 0x3c & 1) != 0) {
    uVar14 = param_2;
    FUN_10028b65c();
    _swift_bridgeObjectRelease(param_2);
    param_2 = uVar14;
    puVar6 = local_60;
  }
  local_60 = param_1.unknown;
  if ((param_2 >> 0x3d & 1) == 0) {
    if (((ulong)local_60 >> 0x3c & 1) == 0) {
      _Var1.unknown = local_60;
      local_60 = puVar6;
      UVar13 = Swift::_StringObject::get_sharedUTF8(_Var1);
      FUN_10029f468();
    }
    else {
      UVar13.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
      uVar14 = (ulong)local_60 & 0xffffffffffff;
      local_60 = puVar6;
      FUN_10029f468(UVar13.unknown,uVar14);
    }
    if (UVar13.unknown == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100289b78);
      (*pcVar2)();
    }
  }
  else {
    uStack_58 = param_2 & 0xffffffffffffff;
    FUN_10029f468(&local_60,param_2 >> 0x38 & 0xf);
    if (UVar13.unknown == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100289cd0);
      (*pcVar2)();
    }
  }
  puVar7 = UVar13.unknown;
  FUN_1002fdd14();
  if (puVar7 == (undefined1 *)0x0) {
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar12 = (undefined4 *)CONCAT71(extraout_var_00,CVar3.value);
    puVar9 = puVar12;
    FUN_10027ba1c();
    puVar8 = puVar12;
    _swift_allocError(puVar12,puVar9,0,0);
    uVar5 = SUB84(puVar8,0);
    FUN_1002ba554();
    *puVar9 = uVar5;
    (**(code **)(*(long *)(puVar12 + -2) + 0x68))(puVar9,uVar4,puVar12);
    _swift_willThrow();
    FUN_10029e7f0(UVar13.unknown);
    _swift_bridgeObjectRelease(param_2);
    FUN_1002bb478(*(undefined8 *)(unaff_x20 + 0x10));
    _swift_release();
    _swift_willThrow();
  }
  else {
    FUN_10029e7f0(UVar13.unknown);
    _swift_bridgeObjectRelease(param_2);
    FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),puVar7);
  }
  _swift_errorRelease(puVar10);
  return;
}

