// rea decompile_all
// name: FUN_100295b2c
// address: 0x100295b2c
// body: available
// range: 0x100295b2c-0x100295d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100295b2c(long param_1,long param_2,code *param_3)

{
  code *pcVar1;
  CryptoKitError CVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined7 extraout_var;
  undefined4 *puVar10;
  long unaff_x20;
  long unaff_x21;
  undefined8 *puVar12;
  long lVar13;
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  undefined4 *puVar9;
  undefined4 *puVar11;
  
  uVar4 = 0;
  FUN_100294888();
  uVar5 = uVar4;
  _swift_allocObject();
  *(undefined8 *)(uVar5 + 0x18) = 0;
  *(undefined8 *)(uVar5 + 0x20) = 0;
  puVar12 = (undefined8 *)(uVar5 + 0x10);
  *puVar12 = 0;
  _swift_beginAccess(puVar12,auStack_68,0x21,0);
  FUN_1002c7da8(puVar12);
  _swift_endAccess(auStack_68);
  _swift_beginAccess(param_1 + 0x10,auStack_68,0,0);
  _swift_beginAccess(param_2 + 0x10,auStack_80,0,0);
  lVar13 = *(long *)(unaff_x20 + 0x10);
  _swift_beginAccess(lVar13 + 0x10,auStack_98,0x20,0);
  _swift_retain(lVar13);
  uVar6 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar7 = uVar5;
  if ((uVar6 & 1) == 0) {
    _swift_allocObject(uVar4,0x28,7);
    _swift_retain();
    FUN_10029277c();
    if (unaff_x21 != 0) {
      _swift_unexpectedError();
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100295d30);
      (*pcVar1)();
    }
    _swift_release(uVar5);
  }
  _swift_beginAccess(uVar7 + 0x10,auStack_b0,0x21,0);
  lVar8 = uVar7 + 0x10;
  (*param_3)(lVar8,param_1 + 0x10,param_2 + 0x10,lVar13 + 0x10,*(undefined8 *)(unaff_x20 + 0x18));
  _swift_endAccess(auStack_b0);
  _swift_endAccess(auStack_98);
  _swift_release(lVar13);
  if ((int)lVar8 != 1) {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar9 = (undefined4 *)CONCAT71(extraout_var,CVar2.value);
    puVar10 = puVar9;
    FUN_10027ba1c();
    puVar11 = puVar9;
    _swift_allocError(puVar9,puVar10,0,0);
    uVar3 = SUB84(puVar11,0);
    FUN_1002ba554();
    *puVar10 = uVar3;
    (**(code **)(*(long *)(puVar9 + -2) + 0x68))
              (puVar10,*(undefined4 *)
                        PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar9);
    _swift_willThrow();
    _swift_release(uVar7);
  }
  return uVar7;
}

