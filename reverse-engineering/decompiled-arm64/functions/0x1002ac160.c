// rea decompile_all
// name: FUN_1002ac160
// address: 0x1002ac160
// body: available
// range: 0x1002ac160-0x1002ac2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002ac160(long *param_1,void *param_2,long param_3,ulong param_4,undefined8 param_5,
                    long *param_6,ulong param_7,int param_8)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  
  pvVar6 = param_2;
  lVar7 = param_3;
  uVar9 = param_4;
  uVar8 = param_5;
  if ((param_4 == 0) || (uVar1 = param_7, FUN_1002d7ff4(), uVar1 == param_4)) {
    lVar2 = *param_1;
    FUN_1002d2e84();
    if (lVar2 == param_3) {
      uVar1 = param_7;
      FUN_1002d7ff4();
      plVar3 = param_6;
      FUN_1002d42d4();
      lVar2 = uVar1 + ((ulong)plVar3 & 0xffffffff);
      if (param_8 == 0) {
        uVar11 = 0;
      }
      else {
        plVar3 = param_6;
        FUN_1002d42dc();
        uVar11 = (ulong)plVar3 & 0xffffffff;
      }
      if (uVar11 + lVar2 == param_3) {
        FUN_1002d35a8(param_1 + 1);
        plVar3 = param_1 + 0x14;
        FUN_1002e6c48(plVar3);
        if (uVar1 < 0x41) {
          if (uVar1 != 0) {
            _memcpy(param_1 + 0x21,param_2,uVar1);
          }
          *(char *)(param_1 + 0x29) = (char)uVar1;
          *(char *)((long)param_1 + 0x149) = (char)param_8;
          lVar7 = 0;
          if (param_8 != 0) {
            lVar7 = (long)param_2 + lVar2;
          }
          plVar3 = param_1 + 1;
          FUN_1002d37c4(plVar3,param_6,0,(long)param_2 + uVar1,lVar7,(int)param_5 == 1);
          if ((int)plVar3 != 0) {
            plVar3 = param_1 + 0x14;
            FUN_1002e6c80(plVar3,param_2,uVar1,param_7,0);
            if ((int)plVar3 != 0) {
              FUN_1002d4250(param_1 + 1,0);
              return (long *)0x1;
            }
          }
          FUN_1002d3600(param_1 + 1);
          FUN_1002e6f3c(param_1 + 0x14);
          return (long *)0x0;
        }
      }
      else {
        FUN_10032c500();
      }
      FUN_10032c528();
      plVar4 = plVar3;
      FUN_1002d43dc();
      plVar5 = plVar4;
      FUN_1002d85b4();
      FUN_1002ac160(plVar3,pvVar6,lVar7,uVar9,uVar8,plVar4,plVar5,1);
      return plVar3;
    }
    uVar8 = 0x66;
    uVar10 = 0x44;
  }
  else {
    uVar8 = 0x7a;
    uVar10 = 0x3f;
  }
  FUN_1002bae20(0x1e,0,uVar8,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_tls.c"
                ,uVar10);
  return (long *)0x0;
}

