// rea decompile_all
// name: FUN_1002445cc
// address: 0x1002445cc
// body: available
// range: 0x1002445cc-0x1002447bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100244740) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100244714 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_1002445cc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  PrivateKey PVar1;
  undefined *puVar2;
  Data DVar3;
  long extraout_x8;
  Data unaff_x20;
  long unaff_x21;
  long lVar4;
  long lVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  PVar1 = CryptoKit::Curve25519::Signing::PrivateKey::typeMetadataAccessor();
  lVar5 = *(long *)(PVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar4 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uStack_78 = *(ulong *)(unaff_x20.unknown + 0x18);
  local_80 = *(undefined8 *)(unaff_x20.unknown + 0x10);
  uStack_68 = *(undefined8 *)(unaff_x20.unknown + 0x28);
  uStack_70 = *(undefined8 *)(unaff_x20.unknown + 0x20);
  if (uStack_78 >> 0x3c < 0xf) {
    uStack_58 = *(undefined8 *)(unaff_x20.unknown + 0x28);
    local_60 = *(undefined8 *)(unaff_x20.unknown + 0x20);
    uStack_a8 = *(undefined8 *)(unaff_x20.unknown + 0x28);
    local_b0 = *(undefined8 *)(unaff_x20.unknown + 0x20);
    FUN_100244924(&local_80);
    FUN_100244990(&local_60);
    CryptoKit::Curve25519::Signing::PrivateKey::_init
              (lVar4,&local_60,PTR___type_metadata_for_Foundation_Data_1006fd778,
               PTR___protocol_witness_table_for_Foundation_Data___Foundation_ContiguousBytes_in_Foundation_1006fd768
              );
    if (unaff_x21 == 0) {
      DVar3 = CryptoKit::Curve25519::Signing::PrivateKey::_signature(&local_60,param_2,param_3);
      (**(code **)(lVar5 + 8))(lVar4,PVar1.unknown);
      unaff_x20 = DVar3;
      FUN_100242a50(DVar3.unknown,param_2);
      FUN_1002449bc(&local_80);
      FUN_1000863a4(DVar3.unknown,param_2);
    }
    else {
      FUN_1002449bc(&local_80);
    }
  }
  else {
    FUN_1002433fc();
    unaff_x20.unknown = &DAT_10071d440;
    _swift_allocError(&DAT_10071d440,PVar1.unknown,0,0);
    *PVar1.unknown = 1;
    puVar2 = unaff_x20.unknown;
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar2,0,0);
    *(undefined8 *)(puVar2 + 0x58) = 0;
    *(undefined8 *)(puVar2 + 0x50) = 0;
    *(undefined8 *)(puVar2 + 0x68) = 0;
    *(undefined8 *)(puVar2 + 0x60) = 0;
    *(undefined8 *)(puVar2 + 0x70) = 0;
    local_90 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    *(undefined8 *)(puVar2 + 0x90) = 0;
    *(undefined8 *)(puVar2 + 0x88) = 0;
    *(undefined8 *)(puVar2 + 0x98) = 0;
    *puVar2 = 1;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x20) = 0;
    *(undefined8 *)(puVar2 + 0x18) = 0;
    *(undefined **)(puVar2 + 0x28) = unaff_x20.unknown;
    *(undefined8 *)(puVar2 + 0x38) = 0;
    *(undefined8 *)(puVar2 + 0x30) = 0;
    *(undefined8 *)(puVar2 + 0x48) = 0;
    *(undefined8 *)(puVar2 + 0x40) = 0;
    *(undefined8 *)(puVar2 + 0x80) = 0;
    *(undefined8 *)(puVar2 + 0x78) = 0;
    FUN_100235f2c(&local_b0);
    _swift_willThrow();
  }
  return unaff_x20.unknown;
}

