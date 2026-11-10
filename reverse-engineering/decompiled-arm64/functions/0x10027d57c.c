// rea decompile_all
// name: FUN_10027d57c
// address: 0x10027d57c
// body: available
// range: 0x10027d57c-0x10027d6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10027d57c(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  code *pcVar2;
  CryptoKitError CVar3;
  undefined7 extraout_var;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  long local_40;
  ulong uStack_38;
  long lVar4;
  
  FUN_10008645c();
  FUN_10027bf84(&local_40,0xc,param_1,param_2);
  uVar1 = (uint)(uStack_38 >> 0x20);
  uVar7 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar7 == 0) {
      uVar9 = uStack_38 >> 0x30 & 0xff;
    }
    else {
      iVar8 = (int)((ulong)local_40 >> 0x20);
      if (SBORROW4(iVar8,(int)local_40)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10027d63c);
        (*pcVar2)();
      }
      uVar9 = (ulong)(iVar8 - (int)local_40);
    }
  }
  else {
    if (uVar7 != 2) goto LAB_10027d63c;
    uVar9 = *(long *)(local_40 + 0x18) - *(long *)(local_40 + 0x10);
    if (SBORROW8(*(long *)(local_40 + 0x18),*(long *)(local_40 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10027d5e4);
      (*pcVar2)();
    }
  }
  if (uVar9 == 0xc) {
    lVar6 = local_40;
    uVar9 = uStack_38;
    FUN_10027e974(local_40,uStack_38);
    FUN_1000863a4(local_40,uStack_38);
    auVar10._8_8_ = uVar9;
    auVar10._0_8_ = lVar6;
    return auVar10;
  }
LAB_10027d63c:
  CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,CVar3.value);
  puVar5 = &DAT_1007714e8;
  FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
  lVar6 = lVar4;
  _swift_allocError(lVar4,puVar5,0,0);
  (**(code **)(*(long *)(lVar4 + -8) + 0x68))
            (puVar5,*(undefined4 *)
                     PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
             ,lVar4);
  _swift_willThrow();
  FUN_1000863a4(local_40,uStack_38);
  _swift_unexpectedError(lVar6,"_CryptoExtras/AES_GCM_SIV.swift",0x1f,1,0x87);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10027d6d0);
  (*pcVar2)();
}

