// rea decompile_all
// name: FUN_1002447bc
// address: 0x1002447bc
// body: available
// range: 0x1002447bc-0x1002448cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100244860 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_1002447bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                  undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  PublicKey PVar2;
  long extraout_x8;
  undefined8 *unaff_x20;
  long unaff_x21;
  long lVar3;
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  local_88 = param_5;
  PVar2 = CryptoKit::Curve25519::Signing::PublicKey::typeMetadataAccessor();
  lVar3 = *(long *)(PVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  uStack_68 = unaff_x20[1];
  uStack_70 = *unaff_x20;
  uStack_78 = unaff_x20[1];
  local_80 = *unaff_x20;
  FUN_100244990(&uStack_70);
  CryptoKit::Curve25519::Signing::PublicKey::_init
            (auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&uStack_70,
             PTR___type_metadata_for_Foundation_Data_1006fd778,
             PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
            );
  if (unaff_x21 == 0) {
    bVar1 = CryptoKit::Curve25519::Signing::PublicKey::_isValidSignature
                      (param_1,param_2,param_3,param_4,local_88,param_6);
    param_4 = (ulong)bVar1;
    (**(code **)(lVar3 + 8))(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),PVar2.unknown);
  }
  return (uint)param_4 & 1;
}

