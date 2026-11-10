// rea decompile_all
// name: FUN_100313500
// address: 0x100313500
// body: available
// range: 0x100313500-0x1003136bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100313500(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_48;
  uint local_44;
  
  iVar1 = (int)*param_2;
  FUN_1002fcd80();
  iVar2 = iVar1;
  FUN_1002fd7ac();
  if (iVar2 == 0) {
    uVar4 = 0xc;
    uVar5 = 0xb8;
    uVar6 = 0x80;
  }
  else {
    uVar4 = param_3;
    FUN_1002bb86c();
    if (local_48 == (int)uVar4) {
      uVar3 = (ulong)local_44;
      if (local_44 == 0) {
        if (iVar1 == 0x3b5) {
          if (param_2[1] == 0) {
            uVar3 = 0;
LAB_1003136b0:
            FUN_1002d8e2c(param_1,0,uVar3,0,param_3);
            return;
          }
          uVar4 = 0xb;
          uVar5 = 0x88;
          uVar6 = 0x97;
        }
        else {
          if (iVar1 == 0x390) {
            FUN_1003169f0(param_1,param_2,param_3);
            return;
          }
          uVar4 = 0xc;
          uVar5 = 0xb8;
          uVar6 = 0x9c;
        }
      }
      else if ((local_44 == 0x101) || (local_44 == 4)) {
        uVar4 = 0xc;
        uVar5 = 0x6f;
        uVar6 = 0x8c;
      }
      else if (((int *)param_2[1] == (int *)0x0) || (*(int *)param_2[1] == 5)) {
        FUN_1002b55a0();
        if (uVar3 != 0) goto LAB_1003136b0;
        uVar4 = 0xc;
        uVar5 = 0xb7;
        uVar6 = 0xad;
      }
      else {
        uVar4 = 0xb;
        uVar5 = 0x88;
        uVar6 = 0xa6;
      }
    }
    else {
      uVar4 = 0xc;
      uVar5 = 0xbd;
      uVar6 = 0x86;
    }
  }
  FUN_1002bae20(uVar4,0,uVar5,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/algorithm.c"
                ,uVar6);
  return;
}

