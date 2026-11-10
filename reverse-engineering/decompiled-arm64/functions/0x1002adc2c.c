// rea decompile_all
// name: FUN_1002adc2c
// address: 0x1002adc2c
// body: available
// range: 0x1002adc2c-0x1002add3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002adc2c(byte *param_1,int param_2,int param_3,code *param_4,undefined8 param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  size_t sVar4;
  byte *pbVar5;
  
  if (param_1 == (byte *)0x0) {
    FUN_1002bae20(0xd,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/conf/conf.c"
                  ,0x259);
  }
  else {
    do {
      if (param_3 != 0) {
        bVar1 = *param_1;
        while (bVar1 != 0) {
          uVar2 = (uint)bVar1;
          FUN_1002fc7ec();
          if (uVar2 == 0) break;
          param_1 = param_1 + 1;
          bVar1 = *param_1;
        }
      }
      pbVar3 = (byte *)_strchr((char *)param_1,param_2);
      if ((pbVar3 == param_1) || (*param_1 == 0)) {
        param_1 = (byte *)0x0;
        pbVar5 = (byte *)0x0;
      }
      else {
        if (pbVar3 == (byte *)0x0) {
          sVar4 = _strlen((char *)param_1);
          pbVar5 = param_1 + sVar4;
          if (param_3 != 0) goto LAB_1002adcc4;
LAB_1002adcd4:
          pbVar5 = pbVar5 + -1;
        }
        else {
          pbVar5 = pbVar3;
          if (param_3 == 0) goto LAB_1002adcd4;
LAB_1002adcc4:
          do {
            pbVar5 = pbVar5 + -1;
            uVar2 = (uint)*pbVar5;
            FUN_1002fc7ec();
          } while (uVar2 != 0);
        }
        pbVar5 = pbVar5 + (1 - (long)param_1);
      }
      (*param_4)(param_1,pbVar5,param_5);
    } while ((0 < (int)param_1) && (param_1 = pbVar3 + 1, pbVar3 != (byte *)0x0));
  }
  return;
}

