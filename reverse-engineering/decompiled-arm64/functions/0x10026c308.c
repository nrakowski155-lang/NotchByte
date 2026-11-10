// rea decompile_all
// name: FUN_10026c308
// address: 0x10026c308
// body: available
// range: 0x10026c308-0x10026c4af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026c308(long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,long param_5,
                  undefined8 param_6)

{
  SHA384 SVar1;
  SHA384Digest SVar2;
  SHA256Digest SVar3;
  undefined *puVar4;
  SHA512Digest SVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  (**(code **)(param_5 + 8))(param_3,param_5);
  if ((param_3 & 0xff) == 0) {
    SVar1.unknown = (undefined *)CryptoKit::SHA256::typeMetadataAccessor();
    puVar7 = PTR_typeMetadataAccessor_1006ff010;
    SVar3 = CryptoKit::SHA256Digest::typeMetadataAccessor();
    puVar6 = PTR_typeMetadataAccessor_1006febc8;
    *(undefined **)(param_1 + 0x18) = SVar3.unknown;
    puVar4 = &DAT_100770d98;
    FUN_100002a04(&DAT_100770d98,puVar6,
                  PTR_CryptoKit__CryptoKit__SHA256Digest_>CryptoKit__Digest_1006febc0);
    *(undefined **)(param_1 + 0x20) = puVar4;
    FUN_10003c408(param_1);
    puVar4 = &DAT_100770da0;
    puVar6 = PTR_CryptoKit__CryptoKit__SHA256_>CryptoKit__HashFunction_1006ff000;
  }
  else if (((uint)param_3 & 0xff) == 1) {
    SVar1 = CryptoKit::SHA384::typeMetadataAccessor();
    puVar7 = PTR_typeMetadataAccessor_1006ff028;
    SVar2 = CryptoKit::SHA384Digest::typeMetadataAccessor();
    puVar6 = PTR_typeMetadataAccessor_1006febe8;
    *(undefined **)(param_1 + 0x18) = SVar2.unknown;
    puVar4 = &DAT_100770d88;
    FUN_100002a04(&DAT_100770d88,puVar6,
                  PTR_CryptoKit__CryptoKit__SHA384Digest_>CryptoKit__Digest_1006febe0);
    *(undefined **)(param_1 + 0x20) = puVar4;
    FUN_10003c408(param_1);
    puVar4 = &DAT_100770d90;
    puVar6 = PTR_CryptoKit__CryptoKit__SHA384_>CryptoKit__HashFunction_1006ff020;
  }
  else {
    SVar1.unknown = (undefined *)CryptoKit::SHA512::typeMetadataAccessor();
    puVar7 = PTR_typeMetadataAccessor_1006ff040;
    SVar5 = CryptoKit::SHA512Digest::typeMetadataAccessor();
    puVar6 = PTR_typeMetadataAccessor_1006fec08;
    *(undefined **)(param_1 + 0x18) = SVar5.unknown;
    puVar4 = &DAT_100770d78;
    FUN_100002a04(&DAT_100770d78,puVar6,
                  PTR_CryptoKit__CryptoKit__SHA512Digest_>CryptoKit__Digest_1006fec00);
    *(undefined **)(param_1 + 0x20) = puVar4;
    FUN_10003c408(param_1);
    puVar4 = &DAT_100770d80;
    puVar6 = PTR_CryptoKit__CryptoKit__SHA512_>CryptoKit__HashFunction_1006ff038;
  }
  FUN_100002a04(puVar4,puVar7,puVar6);
  (extension_CryptoKit)::CryptoKit::HashFunction::_hash
            (param_1,param_2,SVar1.unknown,param_4,puVar4,param_6);
  return;
}

