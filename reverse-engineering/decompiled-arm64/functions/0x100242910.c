// rea decompile_all
// name: FUN_100242910
// address: 0x100242910
// body: available
// range: 0x100242910-0x100242a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100242910(void)

{
  PublicKey PVar1;
  PrivateKey PVar2;
  PrivateKey PVar3;
  PublicKey PVar4;
  Data DVar5;
  PrivateKey PVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long lVar8;
  long lVar9;
  
  PVar1 = CryptoKit::Curve25519::Signing::PublicKey::typeMetadataAccessor();
  lVar9 = *(long *)(PVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  PVar6.unknown = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  PVar2 = CryptoKit::Curve25519::Signing::PrivateKey::typeMetadataAccessor();
  lVar7 = *(long *)(PVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar8 = (long)PVar6.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  PVar3 = CryptoKit::Curve25519::Signing::PrivateKey::init();
  PVar4 = CryptoKit::Curve25519::Signing::PrivateKey::get_publicKey(PVar3);
  DVar5 = CryptoKit::Curve25519::Signing::PublicKey::get_rawRepresentation(PVar4);
  (**(code **)(lVar9 + 8))(PVar6.unknown,PVar1.unknown);
  CryptoKit::Curve25519::Signing::PrivateKey::get_rawRepresentation(PVar6);
  (**(code **)(lVar7 + 8))(lVar8,PVar2.unknown);
  return DVar5.unknown;
}

