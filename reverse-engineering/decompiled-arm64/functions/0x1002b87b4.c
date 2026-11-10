// rea decompile_all
// name: FUN_1002b87b4
// address: 0x1002b87b4
// body: available
// range: 0x1002b87b4-0x1002b887b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002b87b4(undefined8 *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte *pbVar6;
  long *plVar7;
  
  if (((param_1 == (undefined8 *)0x0) || (plVar7 = (long *)*param_1, plVar7 == (long *)0x0)) ||
     (lVar1 = *plVar7, lVar1 == 0)) {
    uVar4 = 0x43;
    uVar5 = 0x20e;
  }
  else {
    lVar2 = lVar1;
    lVar3 = plVar7[1];
    if (plVar7[1] == 0) {
      FUN_1002d9eb8();
      plVar7[1] = lVar1;
      if (lVar1 == 0) {
        return (long *)0x0;
      }
      lVar2 = *plVar7;
      lVar3 = lVar1;
    }
    FUN_1002dd198(lVar2,lVar3,*param_2,param_3,0);
    if ((int)lVar2 != 0) {
      pbVar6 = (byte *)*param_2;
      *(uint *)((long)plVar7 + 0x1c) = *pbVar6 & 0xfe;
      *param_2 = (long)(pbVar6 + param_3);
      return plVar7;
    }
    uVar4 = 0xf;
    uVar5 = 0x217;
  }
  FUN_1002bae20(0xf,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/ec_extra/ec_asn1.c"
                ,uVar5);
  return (long *)0x0;
}

