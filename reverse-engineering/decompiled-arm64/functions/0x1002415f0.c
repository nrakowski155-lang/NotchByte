// rea decompile_all
// name: FUN_1002415f0
// address: 0x1002415f0
// body: available
// range: 0x1002415f0-0x100241717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001002416b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_1002415f0(ulong param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  ECDSASignature EVar2;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x21;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar4 = *(long *)(param_3 + -8);
  local_78 = param_2;
  local_70 = param_4;
  local_68 = param_6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  EVar2 = CryptoKit::P256::Signing::ECDSASignature::typeMetadataAccessor();
  lVar3 = *(long *)(EVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  lVar5 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar4 + 0x10))
            (auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,param_3);
  CryptoKit::P256::Signing::ECDSASignature::_init(lVar5,EVar2.unknown,param_3,param_5);
  if (unaff_x21 == 0) {
    bVar1 = CryptoKit::P256::Signing::PublicKey::_isValidSignature(lVar5,local_78,local_70,local_68)
    ;
    param_1 = (ulong)bVar1;
    (**(code **)(lVar3 + 8))(lVar5,EVar2.unknown);
  }
  return (uint)param_1 & 1;
}

