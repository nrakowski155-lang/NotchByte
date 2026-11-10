// rea decompile_all
// name: FUN_10028a290
// address: 0x10028a290
// body: available
// range: 0x10028a290-0x10028a40b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028a290(undefined *param_1,ulong param_2)

{
  _StringObject _Var1;
  code *pcVar2;
  CryptoKitError CVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined7 extraout_var;
  undefined4 *puVar8;
  UnsafeBufferPointer<__int8> UVar10;
  ulong uVar11;
  long unaff_x20;
  undefined *local_50;
  ulong uStack_48;
  undefined4 *puVar7;
  undefined4 *puVar9;
  
  UVar10.unknown = (undefined *)&local_50;
  puVar5 = param_1;
  FUN_1002bb450();
  if (puVar5 == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10028a408);
    (*pcVar2)();
  }
  *(undefined **)(unaff_x20 + 0x10) = puVar5;
  _Var1.unknown = param_1;
  puVar5 = local_50;
  if ((param_2 >> 0x3c & 1) != 0) {
    uVar11 = param_2;
    FUN_10028b65c();
    _swift_bridgeObjectRelease(param_2);
    _Var1.unknown = param_1;
    param_2 = uVar11;
    puVar5 = local_50;
  }
  local_50 = _Var1.unknown;
  if ((param_2 >> 0x3d & 1) == 0) {
    if (((ulong)local_50 >> 0x3c & 1) == 0) {
      UVar10 = Swift::_StringObject::get_sharedUTF8(local_50);
      local_50 = puVar5;
      FUN_10029f468();
    }
    else {
      UVar10.unknown = (undefined *)((param_2 & 0xfffffffffffffff) + 0x20);
      uVar11 = (ulong)local_50 & 0xffffffffffff;
      local_50 = puVar5;
      FUN_10029f468(UVar10.unknown,uVar11);
    }
    if (UVar10.unknown == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028a2e4);
      (*pcVar2)();
    }
  }
  else {
    uStack_48 = param_2 & 0xffffffffffffff;
    FUN_10029f468(&local_50,param_2 >> 0x38 & 0xf);
    if (UVar10.unknown == (undefined1 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10028a40c);
      (*pcVar2)();
    }
  }
  puVar6 = UVar10.unknown;
  FUN_1002fdbc8();
  if (puVar6 == (undefined1 *)0x0) {
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar7 = (undefined4 *)CONCAT71(extraout_var,CVar3.value);
    puVar8 = puVar7;
    FUN_10027ba1c();
    puVar9 = puVar7;
    _swift_allocError(puVar7,puVar8,0,0);
    uVar4 = SUB84(puVar9,0);
    FUN_1002ba554();
    *puVar8 = uVar4;
    (**(code **)(*(long *)(puVar7 + -2) + 0x68))
              (puVar8,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar7);
    _swift_willThrow();
    FUN_10029e7f0(UVar10.unknown);
    _swift_release();
    _swift_bridgeObjectRelease(param_2);
  }
  else {
    FUN_10029e7f0(UVar10.unknown);
    _swift_bridgeObjectRelease(param_2);
    FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),puVar6);
  }
  return;
}

