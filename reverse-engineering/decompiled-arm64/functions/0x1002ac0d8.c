// rea decompile_all
// name: FUN_1002ac0d8
// address: 0x1002ac0d8
// body: available
// range: 0x1002ac0d8-0x1002ac15f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002ac0d8(long *param_1,void *param_2,long param_3,ulong param_4,undefined8 param_5,
                    long *param_6,ulong param_7,int param_8)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (param_3 == 0) {
    plVar2 = param_1 + 0x14;
    pvVar7 = param_2;
    FUN_1002e7014();
    iVar1 = (int)param_1 + 8;
    FUN_1002d3a84();
    if (iVar1 != 2) {
      return plVar2;
    }
    param_1 = param_1 + 1;
    FUN_1002d4220();
    if (((int)param_1 != 0) &&
       (uVar12 = (ulong)param_1 & 0xffffffff, ((int)param_1 - 1 & uVar12) == 0)) {
      uVar3 = 0;
      if (uVar12 != 0) {
        uVar3 = (ulong)((long)plVar2 + (long)param_2) / uVar12;
      }
      return (long *)((long)plVar2 + (uVar3 * uVar12 - ((long)plVar2 + (long)param_2)) + uVar12);
    }
  }
  else {
    FUN_10032c4b0();
    pvVar7 = param_2;
  }
  FUN_10032c4d8();
  pvVar8 = pvVar7;
  lVar9 = param_3;
  uVar12 = param_4;
  uVar10 = param_5;
  if ((param_4 == 0) || (uVar3 = param_7, FUN_1002d7ff4(), uVar3 == param_4)) {
    lVar4 = *param_1;
    FUN_1002d2e84();
    if (lVar4 == param_3) {
      uVar3 = param_7;
      FUN_1002d7ff4();
      plVar2 = param_6;
      FUN_1002d42d4();
      lVar4 = uVar3 + ((ulong)plVar2 & 0xffffffff);
      if (param_8 == 0) {
        uVar13 = 0;
      }
      else {
        plVar2 = param_6;
        FUN_1002d42dc();
        uVar13 = (ulong)plVar2 & 0xffffffff;
      }
      if (uVar13 + lVar4 == param_3) {
        FUN_1002d35a8(param_1 + 1);
        plVar2 = param_1 + 0x14;
        FUN_1002e6c48(plVar2);
        if (uVar3 < 0x41) {
          if (uVar3 != 0) {
            _memcpy(param_1 + 0x21,pvVar7,uVar3);
          }
          *(char *)(param_1 + 0x29) = (char)uVar3;
          *(char *)((long)param_1 + 0x149) = (char)param_8;
          lVar9 = 0;
          if (param_8 != 0) {
            lVar9 = (long)pvVar7 + lVar4;
          }
          plVar2 = param_1 + 1;
          FUN_1002d37c4(plVar2,param_6,0,(long)pvVar7 + uVar3,lVar9,(int)param_5 == 1);
          if ((int)plVar2 != 0) {
            plVar2 = param_1 + 0x14;
            FUN_1002e6c80(plVar2,pvVar7,uVar3,param_7,0);
            if ((int)plVar2 != 0) {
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
      plVar5 = plVar2;
      FUN_1002d43dc();
      plVar6 = plVar5;
      FUN_1002d85b4();
      FUN_1002ac160(plVar2,pvVar8,lVar9,uVar12,uVar10,plVar5,plVar6,1);
      return plVar2;
    }
    uVar10 = 0x66;
    uVar11 = 0x44;
  }
  else {
    uVar10 = 0x7a;
    uVar11 = 0x3f;
  }
  FUN_1002bae20(0x1e,0,uVar10,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_tls.c"
                ,uVar11);
  return (long *)0x0;
}

