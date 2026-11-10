// rea decompile_all
// name: FUN_10029247c
// address: 0x10029247c
// body: available
// range: 0x10029247c-0x100292623 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10029247c(ulong param_1,long param_2)

{
  code *pcVar1;
  CryptoKitError CVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined7 extraout_var;
  undefined4 *puVar9;
  long unaff_x21;
  undefined8 *puVar11;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined4 *puVar8;
  undefined4 *puVar10;
  
  uVar4 = param_1;
  FUN_100294888();
  uVar5 = uVar4;
  _swift_allocObject();
  *(undefined8 *)(uVar5 + 0x18) = 0;
  *(undefined8 *)(uVar5 + 0x20) = 0;
  puVar11 = (undefined8 *)(uVar5 + 0x10);
  *puVar11 = 0;
  _swift_beginAccess(puVar11,auStack_58,0x21,0);
  FUN_1002c7da8(puVar11);
  _swift_endAccess(auStack_58);
  uVar6 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar6 & 1) == 0) {
    _swift_allocObject(uVar4,0x28,7);
    _swift_retain(uVar5);
    FUN_10029277c();
    if (unaff_x21 != 0) {
      _swift_unexpectedError();
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100292624);
      (*pcVar1)();
    }
    _swift_release(uVar5);
    uVar5 = uVar4;
  }
  _swift_beginAccess(uVar5 + 0x10,auStack_58,0x21,0);
  _swift_beginAccess(param_2 + 0x10,auStack_70,0x20,0);
  lVar7 = uVar5 + 0x10;
  FUN_1002d1bd8(lVar7,param_1,param_2 + 0x10);
  _swift_endAccess(auStack_70);
  _swift_endAccess(auStack_58);
  if ((int)lVar7 != 1) {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar8 = (undefined4 *)CONCAT71(extraout_var,CVar2.value);
    puVar9 = puVar8;
    FUN_10027ba1c();
    puVar10 = puVar8;
    _swift_allocError(puVar8,puVar9,0,0);
    uVar3 = SUB84(puVar10,0);
    FUN_1002ba554();
    *puVar9 = uVar3;
    (**(code **)(*(long *)(puVar8 + -2) + 0x68))
              (puVar9,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar8);
    _swift_willThrow();
    _swift_release(uVar5);
  }
  return uVar5;
}

