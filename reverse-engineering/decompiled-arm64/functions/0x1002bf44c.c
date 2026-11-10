// rea decompile_all
// name: FUN_1002bf44c
// address: 0x1002bf44c
// body: available
// range: 0x1002bf44c-0x1002bf537 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002bf44c(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  
  puVar5 = *(uint **)(param_1 + 0x28);
  if (param_2 < 0x1010) {
    if (param_2 == 0x100e) {
      if (param_3 < 3) {
        *puVar5 = param_3;
        return true;
      }
      uVar3 = 0x72;
      uVar4 = 0x91;
      goto LAB_1002bf51c;
    }
    if (param_2 == 0x100f) {
      *(undefined8 **)(puVar5 + 2) = param_4;
      return true;
    }
LAB_1002bf504:
    uVar3 = 0x65;
    uVar4 = 0xb1;
LAB_1002bf51c:
    FUN_1002bae20(6,0,uVar3,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_hkdf.c"
                  ,uVar4);
    return false;
  }
  if (param_2 == 0x1010) {
    puVar2 = puVar5 + 4;
    puVar5 = puVar5 + 6;
  }
  else {
    if (param_2 != 0x1011) {
      if (param_2 == 0x1012) {
        puVar5 = puVar5 + 0xc;
        FUN_1002a2ca0(puVar5,*param_4,param_4[1]);
        iVar1 = (int)puVar5;
        goto LAB_1002bf4d4;
      }
      goto LAB_1002bf504;
    }
    puVar2 = puVar5 + 8;
    puVar5 = puVar5 + 10;
  }
  FUN_1002a36e0(param_4,puVar2,puVar5);
  iVar1 = (int)param_4;
LAB_1002bf4d4:
  return iVar1 != 0;
}

