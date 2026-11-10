// rea decompile_all
// name: FUN_100296b5c
// address: 0x100296b5c
// body: available
// range: 0x100296b5c-0x100296d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100296b5c(long *param_1,long *param_2,ulong param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if ((long)param_3 < 1) {
    uVar2 = 0xae;
    uVar3 = 0x93;
LAB_100296bbc:
    FUN_1002bae20(0xc,0,uVar2,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_bitstr.c"
                  ,uVar3);
    return (long *)0x0;
  }
  if (param_3 >> 0x1f != 0) {
    uVar2 = 0xad;
    uVar3 = 0x98;
    goto LAB_100296bbc;
  }
  if (((param_1 == (long *)0x0) || (plVar4 = (long *)*param_1, plVar4 == (long *)0x0)) &&
     (plVar4 = param_1, FUN_10029d884(), plVar4 == (long *)0x0)) {
    return (long *)0x0;
  }
  pbVar7 = (byte *)*param_2;
  pbVar5 = pbVar7 + 1;
  bVar1 = *pbVar7;
  if (bVar1 < 8) {
    if (bVar1 == 0) {
      plVar4[2] = plVar4[2] & 0xfffffffffffffff0U | 8;
      if (param_3 == 1) {
        pbVar6 = (byte *)0x0;
        pbVar7 = pbVar5;
        goto LAB_100296ce0;
      }
    }
    else {
      if ((param_3 == 1) || (((uint)pbVar5[param_3 - 2] & ~(-1 << (ulong)(bVar1 & 0x1f))) != 0)) {
        uVar2 = 0xc2;
        uVar3 = 0xaf;
        goto LAB_100296c74;
      }
      plVar4[2] = (ulong)bVar1 | plVar4[2] & 0xfffffffffffffff0U | 8;
    }
    FUN_1002fcbd4(pbVar5,param_3 - 1);
    if (pbVar5 != (byte *)0x0) {
      pbVar7 = pbVar7 + param_3;
      pbVar6 = pbVar5;
LAB_100296ce0:
      *(int *)plVar4 = (int)(param_3 - 1);
      FUN_1002fc508(plVar4[1]);
      plVar4[1] = (long)pbVar6;
      *(undefined4 *)((long)plVar4 + 4) = 3;
      if (param_1 != (long *)0x0) {
        *param_1 = (long)plVar4;
      }
      *param_2 = (long)pbVar7;
      return plVar4;
    }
  }
  else {
    uVar2 = 0x8d;
    uVar3 = 0xa8;
LAB_100296c74:
    FUN_1002bae20(0xc,0,uVar2,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_bitstr.c"
                  ,uVar3);
  }
  if ((param_1 != (long *)0x0) && ((long *)*param_1 == plVar4)) {
    return (long *)0x0;
  }
  thunk_FUN_10029a2d0(plVar4);
  return (long *)0x0;
}

