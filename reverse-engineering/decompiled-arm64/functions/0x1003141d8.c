// rea decompile_all
// name: FUN_1003141d8
// address: 0x1003141d8
// body: available
// range: 0x1003141d8-0x10031431b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003141d8(undefined8 *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  byte local_29;
  ulong local_28;
  undefined8 local_20;
  long lStack_18;
  
  lStack_18 = param_1[1];
  local_20 = *param_1;
  puVar3 = &local_20;
  FUN_1002a3b78(puVar3,&local_28);
  if (((int)puVar3 == 0) || (local_28 >> 0x1d != 0)) {
    uVar4 = 0x91;
    uVar5 = 0x8a;
    goto LAB_100314308;
  }
  puVar3 = &local_20;
  FUN_1002a37e8(puVar3,&local_29);
  if ((int)puVar3 == 0) {
    uVar6 = 0x80000000;
    goto LAB_100314264;
  }
  if (local_29 < 0x50) {
    if (local_29 == 0x41) {
      bVar2 = false;
      uVar6 = 0x40000000;
    }
    else {
      if (local_29 != 0x43) {
LAB_100314288:
        uVar4 = 0x90;
        uVar5 = 0xa0;
        goto LAB_100314308;
      }
      bVar2 = false;
      uVar6 = 0x80000000;
    }
  }
  else if (local_29 == 0x50) {
    bVar2 = false;
    uVar6 = 0xc0000000;
  }
  else {
    if (local_29 != 0x55) goto LAB_100314288;
    uVar6 = 0;
    bVar2 = true;
  }
  if (lStack_18 == 0) {
    bVar1 = false;
    if (local_28 == 0) {
      bVar1 = bVar2;
    }
    if (!bVar1) {
LAB_100314264:
      return uVar6 | (uint)local_28;
    }
    uVar4 = 0x91;
    uVar5 = 0xad;
  }
  else {
    uVar4 = 0x90;
    uVar5 = 0xa5;
  }
LAB_100314308:
  FUN_1002bae20(0xc,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/asn1_gen.c"
                ,uVar5);
  return 0;
}

