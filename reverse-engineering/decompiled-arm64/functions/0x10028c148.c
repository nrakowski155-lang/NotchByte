// rea decompile_all
// name: FUN_10028c148
// address: 0x10028c148
// body: available
// range: 0x10028c148-0x10028c2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010028c1cc) */

void FUN_10028c148(long param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  CryptoKitError CVar2;
  undefined4 uVar3;
  long lVar4;
  undefined7 extraout_var;
  undefined4 *puVar6;
  long unaff_x20;
  long unaff_x21;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  undefined4 *puVar5;
  undefined4 *puVar7;
  
  lVar4 = param_1;
  FUN_1002bb450();
  if (lVar4 != 0) {
    *(long *)(unaff_x20 + 0x10) = lVar4;
    FUN_100294654(param_1,param_3,param_5);
    if (unaff_x21 == 0) {
      FUN_100294654(param_2,param_4,param_6);
      _swift_beginAccess(param_1 + 0x10,auStack_68,0,0);
      _swift_beginAccess(param_2 + 0x10,auStack_80,0x20,0);
      lVar4 = param_1 + 0x10;
      FUN_1002ed0a4(lVar4,param_2 + 0x10);
      _swift_endAccess(auStack_80);
      if (lVar4 == 0) {
        _swift_release();
        CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
        puVar5 = (undefined4 *)CONCAT71(extraout_var,CVar2.value);
        puVar6 = puVar5;
        FUN_10027ba1c();
        puVar7 = puVar5;
        _swift_allocError(puVar5,puVar6,0,0);
        uVar3 = SUB84(puVar7,0);
        FUN_1002ba554();
        *puVar6 = uVar3;
        (**(code **)(*(long *)(puVar5 + -2) + 0x68))
                  (puVar6,*(undefined4 *)
                           PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                   ,puVar5);
        _swift_willThrow();
      }
      else {
        FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),lVar4);
      }
      _swift_release(param_1);
    }
    _swift_release();
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10028c2d4);
  (*pcVar1)();
}

